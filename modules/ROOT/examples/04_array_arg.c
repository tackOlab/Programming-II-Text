#include <stdio.h>

int get_sum(int data[], int n);
void add_bonus(int data[], int n, int bonus);

int main() {
  int score[5] = {70, 85, 60, 90, 75};

  printf("合計は%dです\n", get_sum(score, 5));
  printf("先頭の3個の合計は%dです\n", get_sum(score, 3));

  add_bonus(score, 5, 10);
  printf("加点後の合計は%dです\n", get_sum(score, 5));
}

// 配列 data の先頭から n 個の要素の合計を返す
int get_sum(int data[], int n) {
  int sum = 0;
  for (int i = 0; i < n; ++i) {
    sum += data[i];
  }
  return sum;
}

// 配列 data の先頭から n 個の要素に bonus を加える
void add_bonus(int data[], int n, int bonus) {
  for (int i = 0; i < n; ++i) {
    data[i] += bonus;
  }
}
