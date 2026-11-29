#include <stdio.h>
#include <stdlib.h>

int main() {
  char names[3][20] = {"Thomas", "Peter", "David"};
  int scores[3] = {88, 34, 45};

  // 書き込み: 1人分のデータを1行に書く
  FILE *fp = fopen("scores.txt", "w");
  if (fp == NULL) {
    printf("scores.txt を開けません\n");
    return EXIT_FAILURE;
  }
  for (int i = 0; i < 3; ++i) {
    fprintf(fp, "%s %d\n", names[i], scores[i]);
  }
  fclose(fp);

  // 読み込み: 何人分のデータがあるかは，読んでみるまで分からないものとする
  fp = fopen("scores.txt", "r");
  if (fp == NULL) {
    printf("scores.txt を開けません\n");
    return EXIT_FAILURE;
  }
  char name[20];
  int score;
  int count = 0;
  int sum = 0;
  while (fscanf(fp, "%19s %d", name, &score) == 2) {  // 2項目とも読めた間だけ繰り返す
    printf("%-8s %3d\n", name, score);
    sum += score;
    count++;
  }
  fclose(fp);

  if (count > 0) {
    printf("%d 人の平均は %.1f 点\n", count, (double)sum / count);
  }
  return EXIT_SUCCESS;
}
