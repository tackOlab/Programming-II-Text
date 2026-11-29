#include "stats.h"

// 合計を求める．このファイルの中だけで使う補助関数
static double get_sum(const int *data, int n) {
  double sum = 0.0;
  for (int i = 0; i < n; ++i) {
    sum += (double)data[i];
  }
  return sum;
}

// 平均
double get_average(const int *data, int n) {
  return get_sum(data, n) / n;
}

// 分散
double get_variance(const int *data, int n) {
  double average = get_average(data, n);
  double sum = 0.0;
  for (int i = 0; i < n; ++i) {
    double diff = (double)data[i] - average;
    sum += diff * diff;
  }
  return sum / n;
}

// 最大値
int get_max(const int *data, int n) {
  int max = data[0];
  for (int i = 1; i < n; ++i) {
    if (data[i] > max) {
      max = data[i];
    }
  }
  return max;
}
