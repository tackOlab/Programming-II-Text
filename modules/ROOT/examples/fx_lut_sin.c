#include <math.h>
#include <stdio.h>

#define PI 3.14159265358979323846
#define MAX_N 256  // 表の区間の数の最大値
#define M 4096     // 評価に使う入力の数

double table[MAX_N + 1];  // 関数の値を入れておく表 (グローバル変数)

void make_table(int);
double lookup(double, int);
void test_table(int);

int main() {
  test_table(16);
  test_table(64);
  test_table(256);
}

// 0 から 1 までを n 等分した n+1 個の点における関数の値を，表に入れておく
void make_table(int n) {
  for (int i = 0; i <= n; ++i) {
    table[i] = sin((double)i / n * PI / 2.0);
  }
}

// 表を引いて sin(x * PI / 2) の近似値を返す (0 <= x < 1)
double lookup(double x, int n) {
  int i = (int)(x * n);  // x が属する区間の番号 (小数点以下は切り捨て)
  return table[i];       // 区間の左端における値を，そのまま近似値とする
}

// 区間の数が n の表を作り，その表による近似の誤差を調べる
void test_table(int n) {
  double sum_sq = 0.0;
  double max_err = 0.0;

  make_table(n);
  for (int k = 0; k < M; ++k) {
    double x = (double)k / M;  // 0 以上 1 未満の入力
    double err = lookup(x, n) - sin(x * PI / 2.0);
    sum_sq += err * err;
    if (fabs(err) > max_err) {
      max_err = fabs(err);
    }
  }
  printf("n = %3d: MSE = %.4e, 最大絶対誤差 = %.4e\n", n, sum_sq / M, max_err);
}
