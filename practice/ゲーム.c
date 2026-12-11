#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// 盤面 (3x3) を表すグローバル配列。初期値は ' ' (空白)
char board[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}
};

// 現在のプレイヤー ('X' または 'O')
char currentPlayer = 'X';

// ----------------------------------------------------
// 1. 盤面の描画関数
// ----------------------------------------------------
void drawBoard() {
    // 画面をクリア (OSによって異なるが、簡易的なものとして)
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif

    printf("\n  TIC-TAC-TOE (〇×ゲーム)\n\n");
    printf("     1   2   3\n");
    printf("   +---+---+---+\n");
    printf(" 1 | %c | %c | %c |\n", board[0][0], board[0][1], board[0][2]);
    printf("   +---+---+---+\n");
    printf(" 2 | %c | %c | %c |\n", board[1][0], board[1][1], board[1][2]);
    printf("   +---+---+---+\n");
    printf(" 3 | %c | %c | %c |\n", board[2][0], board[2][1], board[2][2]);
    printf("   +---+---+---+\n\n");
}

// ----------------------------------------------------
// 2. プレイヤーの手の入力と盤面の更新関数
// ----------------------------------------------------
// 行と列をユーザーに入力させ、有効な手であれば true を返す
bool makeMove() {
    int row, col;

    printf("プレイヤー %c の番です。\n", currentPlayer);
    printf("行 (1-3) と 列 (1-3) をスペースで区切って入力してください: ");

    // ユーザー入力を受け取る
    if (scanf("%d %d", &row, &col) != 2) {
        printf("\n=== 無効な入力です。数字を2つ入力してください。 ===\n");
        // 入力バッファをクリアして無限ループを防ぐ
        while (getchar() != '\n'); 
        return false;
    }

    // ユーザー入力は 1-3、配列インデックスは 0-2 なので調整
    row--; 
    col--;

    // 入力が範囲外、またはすでに埋まっているマスの場合
    if (row < 0 || row > 2 || col < 0 || col > 2) {
        printf("\n=== 無効な位置です。行と列は 1 から 3 の範囲で入力してください。 ===\n");
        return false;
    }

    if (board[row][col] != ' ') {
        printf("\n=== そのマスはすでに埋まっています。別のマスを選んでください。 ===\n");
        return false;
    }

    // 有効な手なので盤面を更新
    board[row][col] = currentPlayer;
    return true;
}

// ----------------------------------------------------
// 3. 勝敗判定関数
// ----------------------------------------------------
// 勝者がいれば 'X' または 'O' を、引き分けなら 'D' を、ゲーム継続なら ' ' を返す
char checkWin() {
    int i;
    
    // 勝利条件のチェック (行、列、対角線)
    char p = currentPlayer;

    // 1. 行のチェック (3行すべて)
    for (i = 0; i < 3; i++) {
        if (board[i][0] == p && board[i][1] == p && board[i][2] == p) return p;
    }

    // 2. 列のチェック (3列すべて)
    for (i = 0; i < 3; i++) {
        if (board[0][i] == p && board[1][i] == p && board[2][i] == p) return p;
    }

    // 3. 対角線のチェック (2本)
    // 左上から右下
    if (board[0][0] == p && board[1][1] == p && board[2][2] == p) return p;
    // 右上から左下
    if (board[0][2] == p && board[1][1] == p && board[2][0] == p) return p;

    // 引き分けチェック (マスがすべて埋まっているか)
    int count = 0;
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++) {
            if (board[r][c] != ' ') {
                count++;
            }
        }
    }
    if (count == 9) return 'D'; // 全てのマスが埋まったら引き分け

    // ゲーム継続
    return ' ';
}

// ----------------------------------------------------
// メインのゲームループ
// ----------------------------------------------------
int main() {
    char winner = ' ';

    // ゲームが続く限りループ
    while (winner == ' ') {
        drawBoard(); // 盤面を表示

        // 有効な手を入力するまでループ
        while (!makeMove()) {
            drawBoard(); // 入力ミスがあったら盤面を再表示
        }

        // 手を打った後、勝者がいるか判定
        winner = checkWin();

        // 勝者がいなければプレイヤーを交代
        if (winner == ' ') {
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    // ゲーム終了後の処理
    drawBoard(); // 最後の盤面を表示
    if (winner == 'D') {
        printf("=== 引き分けです！ゲーム終了 ===\n");
    } else {
        printf("=== プレイヤー %c の勝利です！おめでとうございます！ ===\n", winner);
    }
    
    // Windowsの場合、終了時にコンソールを閉じないように待機
    printf("\n任意のキーを押して終了...");
    getchar(); // makeMoveのscanfの残りをクリア
    getchar(); // 実際の入力待ち
    
    return 0;
}