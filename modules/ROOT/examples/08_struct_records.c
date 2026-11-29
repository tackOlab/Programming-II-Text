#include <stdio.h>
#include <stdlib.h>

// 学生1人分の記録
typedef struct {
  char name[20];  // 名前
  int score;      // 得点
  char grade;     // 評価 (A〜D)
} record_t;

int main() {
  record_t list[3] = {
      {"Thomas", 88, 'A'},
      {"Peter", 34, 'D'},
      {"David", 65, 'C'},
  };
  printf("sizeof(record_t) = %zu\n", sizeof(record_t));

  // 3人分をまとめて書き込む
  FILE *fp = fopen("records.bin", "wb");
  if (fp == NULL) {
    printf("records.bin を開けません\n");
    return EXIT_FAILURE;
  }
  if (fwrite(list, sizeof(record_t), 3, fp) != 3) {
    printf("書き込みに失敗しました\n");
    fclose(fp);
    return EXIT_FAILURE;
  }
  fclose(fp);

  // 1人分ずつ，読み込めなくなるまで読み込む
  fp = fopen("records.bin", "rb");
  if (fp == NULL) {
    printf("records.bin を開けません\n");
    return EXIT_FAILURE;
  }
  record_t r;
  int count = 0;
  while (fread(&r, sizeof(record_t), 1, fp) == 1) {
    printf("%-8s %3d %c\n", r.name, r.score, r.grade);
    count++;
  }
  fclose(fp);

  printf("%d 人分を読み込んだ\n", count);
  return EXIT_SUCCESS;
}
