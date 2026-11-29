#include <stdio.h>
#include <stdlib.h>  // malloc()，free() を使うため

int main() {
  int n;
  printf("データの個数を入力せよ -> ");
  scanf("%d", &n);

  int *data = (int *)malloc(n * sizeof(int));  // int型 n 個分の領域を確保する
  if (data == NULL) {                          // 確保できたかどうかを確認する
    printf("メモリを確保できません\n");
    return EXIT_FAILURE;
  }

  for (int i = 0; i < n; ++i) {
    data[i] = i * i;  // 確保した領域は配列と同じように使える
  }
  for (int i = 0; i < n; ++i) {
    printf("%d ", data[i]);
  }
  printf("\n");

  free(data);  // 使い終わったら解放する
  return EXIT_SUCCESS;
}
