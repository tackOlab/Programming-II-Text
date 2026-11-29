#include <stdio.h>

int main() {
  int N = 5;
  int i;
  int sum;
  for (i = 1; i <= N; ++i) {
    sum += i;
  }
  printf("1から%dまでの和は%dです\n", N, sum);
}
