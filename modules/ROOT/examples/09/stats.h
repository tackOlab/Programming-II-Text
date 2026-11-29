#ifndef STATS_H
#define STATS_H

// int型の配列 data (要素数 n) の統計量を求める関数の宣言

double get_average(const int *data, int n);   // 平均
double get_variance(const int *data, int n);  // 分散
int get_max(const int *data, int n);          // 最大値

#endif
