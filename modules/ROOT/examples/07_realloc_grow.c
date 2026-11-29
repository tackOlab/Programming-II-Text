#include <stdio.h>
#include <stdlib.h>

int main() {
  int capacity = 2;  // 確保してある要素数 (容量)
  int size = 0;      // 実際に使っている要素数
  int *data = (int *)malloc(capacity * sizeof(int));
  if (data == NULL) {
    return EXIT_FAILURE;
  }

  int value;
  printf("整数を入力せよ (0 で終了) -> ");
  while (scanf("%d", &value) == 1 && value != 0) {
    if (size == capacity) {  // 満杯になったら，容量を2倍にする
      capacity *= 2;
      int *tmp = (int *)realloc(data, capacity * sizeof(int));
      if (tmp == NULL) {  // 失敗したとき，元の領域はそのまま残っている
        free(data);
        return EXIT_FAILURE;
      }
      data = tmp;
      printf("(容量を %d に増やした)\n", capacity);
    }
    data[size] = value;
    size++;
  }

  int sum = 0;
  for (int i = 0; i < size; ++i) {
    sum += data[i];
  }
  printf("%d 個の合計は %d\n", size, sum);

  free(data);
  return EXIT_SUCCESS;
}
