#include <math.h>  // sin()，fabs() を使うため
#include <stdio.h>

#define PI 3.14159265358979323846
#define N 31  // 0度から30度まで，1度刻みで31点

int main() {
  double sum_sq = 0.0;   // 誤差の2乗の合計
  double max_err = 0.0;  // 誤差の絶対値の最大値

  for (int i = 0; i < N; ++i) {
    double x = i * PI / 180.0;  // i 度をラジアンに直す
    double y_true = sin(x);     // 真値
    double y_approx = x;        // 近似値 (sin x を x で近似する)
    double err = y_approx - y_true;
    sum_sq += err * err;
    if (fabs(err) > max_err) {
      max_err = fabs(err);
    }
    if (i % 10 == 0) {
      printf("%2d度: 真値 %.6f, 近似値 %.6f, 誤差 %.6f\n", i, y_true, y_approx, err);
    }
  }
  printf("MSE          = %.4e\n", sum_sq / N);
  printf("最大絶対誤差 = %.4e\n", max_err);
}
