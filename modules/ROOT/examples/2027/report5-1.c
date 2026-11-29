/*
 * report5-1.c -- 課題5-1 (型の練習): ポインタを引数に取る関数
 *
 * 関数に変数のアドレスを渡すと，関数の中から呼び出し元の変数を書き換えることができる．
 * これを使って，2つの変数の値を入れ替える関数と，複数の結果を一度に返す関数を作る．
 *
 * 最初の状態でもビルドと実行はできるが，表示される値は正しくない．
 */
#include <stdio.h>

#define NUM_DATA 8

/* プロトタイプ宣言 */
void swap(int *a, int *b);
void get_stats(int *data, int n, int *min, int *max, double *average);

int main(void) {
  // ---- 2つの変数の値を入れ替える ----
  int a = 3, b = 8;
  printf("--- swap ---\n");
  printf("入れ替え前: a = %d, b = %d\n", a, b);
  /* (2) 自分で考える: swap を呼び出して，a と b の値を入れ替える */

  printf("入れ替え後: a = %d, b = %d\n", a, b);

  // ---- 最小値，最大値，平均を一度に求める ----
  int data[NUM_DATA] = {72, 45, 88, 91, 60, 53, 79, 66};
  int min = 0, max = 0;
  double average = 0.0;
  printf("--- get_stats ---\n");
  printf("データ:");
  for (int i = 0; i < NUM_DATA; ++i) {
    printf(" %d", data[i]);
  }
  printf("\n");

  /* (4) 自分で考える: get_stats を呼び出して，data の全ての要素 (NUM_DATA 個) の
         最小値，最大値，平均を min，max，average に求める */

  printf("全体   : 最小値 %d, 最大値 %d, 平均 %.2f\n", min, max, average);

  /* (5) 自分で考える: get_stats を呼び出して，data の後半の4個 (data[4] から data[7] まで) の
         最小値，最大値，平均を min，max，average に求める */

  printf("後半4個: 最小値 %d, 最大値 %d, 平均 %.2f\n", min, max, average);

  return 0;
}

/* (1) a の指す先の値と，b の指す先の値を入れ替える */
void swap(int *a, int *b) {
  /* 自分で考える */
}

/*
 * (3) data の指す先から並んでいる n 個の値について，
 *     最小値を min の指す先に，最大値を max の指す先に，平均を average の指す先に入れる．
 */
void get_stats(int *data, int n, int *min, int *max, double *average) {
  /* 自分で考える */
}
