#include <assert.h>  // assert() を使うため
#include <stdio.h>

#include "stats.h"

// 2つの実数の差が十分に小さければ 1 を，そうでなければ 0 を返す
static int nearly_equal(double a, double b) {
  double diff = a - b;
  if (diff < 0.0) {
    diff = -diff;
  }
  return diff < 1e-9;
}

int main() {
  // 代表的な入力
  int data[5] = {1, 3, 2, 4, 8};
  assert(get_max(data, 5) == 8);
  assert(nearly_equal(get_average(data, 5), 3.6));
  assert(nearly_equal(get_variance(data, 5), 5.84));

  // 境界値: 要素が1個だけ
  int one[1] = {7};
  assert(get_max(one, 1) == 7);
  assert(nearly_equal(get_average(one, 1), 7.0));
  assert(nearly_equal(get_variance(one, 1), 0.0));

  // 境界値: 最大値が末尾にある，全ての値が負である
  int last[3] = {1, 2, 3};
  assert(get_max(last, 3) == 3);
  int negative[3] = {-5, -2, -9};
  assert(get_max(negative, 3) == -2);

  printf("全てのテストに合格しました\n");
}
