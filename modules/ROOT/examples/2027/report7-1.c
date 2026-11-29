/*
 * report7-1.c -- 課題7-1 (型の練習): realloc で伸ばす配列
 *
 * numbers.txt には整数が並んでいるが，個数は読んでみるまで分からない．
 * 最初は 4 個分の領域を確保し，足りなくなるたびに realloc で2倍に広げる．
 */
#include <stdio.h>

#include "libprog2.h"  // malloc / free の記録を使うため

int main(void) {
  FILE *fp = fopen("numbers.txt", "r");
  if (fp == NULL) {
    printf("numbers.txt を開けません．\n");
    return EXIT_FAILURE;
  }

  int capacity = 4;  // 確保してある個数
  int count = 0;     // 読み込んだ個数

  // (1) int capacity 個分の領域を malloc で確保し，先頭アドレスを data に入れる
  int *data = NULL; /* 自分で考える */

  if (data == NULL) {
    printf("領域が確保されていません．\n");
    fclose(fp);
    return EXIT_FAILURE;
  }

  int value;
  while (fscanf(fp, "%d", &value) == 1) {
    if (count == capacity) {
      // (2) 領域がいっぱいになったので，realloc で2倍に広げる．
      //     realloc が失敗して NULL を返したときに元の領域を失わないよう，
      //     戻り値はいったん別の変数で受けること．
      /* 自分で考える */

      // ↓ (2) を書いたら，この2行は消す
      printf("領域がいっぱいです．(2) の処理を書くこと．\n");
      break;
    }
    data[count] = value;
    count++;
  }
  fclose(fp);

  long sum = 0;
  for (int i = 0; i < count; ++i) {
    sum += data[i];
  }
  printf("個数 %d, 合計 %ld, 平均 %.2f\n", count, sum, (count > 0) ? (double)sum / count : 0.0);

  // (3) 確保した領域を解放する
  /* 自分で考える */

  memory_report();  // 確保と解放の記録を表示する
  return 0;
}
