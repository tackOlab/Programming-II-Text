/*
 * report3-1.c -- 課題3-1 (型の練習): 配列を引数に取る関数
 *
 * 配列と要素数を受け取り，要素の平均を戻り値として返す関数を作る．
 */
#include <stdio.h>

// プロトタイプ宣言
double get_average(int data[], int n);

int main(void) {
  int english[6] = {88, 34, 45, 54, 66, 90};
  int math[4] = {50, 56, 78, 78};

  // 同じ関数を，要素数の違う2つの配列に対して使う
  printf("english の平均は %.1f\n", get_average(english, 6));
  printf("math の平均は %.1f\n", get_average(math, 4));
  return 0;
}

/*
 * 配列 data の先頭から n 個の要素の平均を返す．
 *   data : 平均を求めたい配列
 *   n    : 要素数
 */
double get_average(int data[], int n) {
  /* 自分で考える */
  return 0.0;
}
