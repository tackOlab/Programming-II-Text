#include <stdio.h>

#include "stats.h"  // get_average() などの宣言を取り込む

int main() {
  int data[5] = {1, 3, 2, 4, 8};
  int num_data = 5;

  printf("平均値は%f\n", get_average(data, num_data));
  printf("分散は%f\n", get_variance(data, num_data));
  printf("最大値は%d\n", get_max(data, num_data));
}
