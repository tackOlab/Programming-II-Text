#include <stdio.h>
#include <stdlib.h>

// 後から要素を追加できる int 型の配列
typedef struct {
  int *data;     // 要素の先頭アドレス
  int size;      // 実際に使っている要素数
  int capacity;  // 確保してある要素数 (容量)
} int_array_t;

void array_init(int_array_t *);
int array_push(int_array_t *, int);
void array_free(int_array_t *);

int main() {
  int_array_t a;
  array_init(&a);

  for (int i = 1; i <= 10; ++i) {
    if (array_push(&a, i * i) != 0) {
      printf("メモリを確保できません\n");
      array_free(&a);
      return EXIT_FAILURE;
    }
  }

  printf("size = %d, capacity = %d\n", a.size, a.capacity);
  for (int i = 0; i < a.size; ++i) {
    printf("%d ", a.data[i]);
  }
  printf("\n");

  array_free(&a);
  return EXIT_SUCCESS;
}

// 要素が1つもない状態にする
void array_init(int_array_t *a) {
  a->data = NULL;
  a->size = 0;
  a->capacity = 0;
}

// 末尾に value を追加する．成功したら 0，失敗したら 1 を返す
int array_push(int_array_t *a, int value) {
  if (a->size == a->capacity) {  // 満杯なら容量を増やす
    int new_capacity = (a->capacity == 0) ? 4 : a->capacity * 2;
    // 第1引数が NULL のとき，realloc は malloc と同じ働きをする
    int *tmp = (int *)realloc(a->data, new_capacity * sizeof(int));
    if (tmp == NULL) {
      return 1;
    }
    a->data = tmp;
    a->capacity = new_capacity;
  }
  a->data[a->size] = value;
  a->size++;
  return 0;
}

// 確保した領域を解放する
void array_free(int_array_t *a) {
  free(a->data);
  array_init(a);  // 解放済みのアドレスを残さない
}
