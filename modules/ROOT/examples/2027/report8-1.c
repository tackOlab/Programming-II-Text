/*
 * report8-1.c -- 課題8-1 (型の練習): 構造体を fwrite で書き，fread で読み戻す
 *
 * 気温の測定結果1件分を構造体 measure_t にまとめ，バイナリ形式のファイル
 * measure.bin に書き込む．次に，同じファイルから別の変数に読み戻して，
 * 書き込んだ値と同じ値が得られることを確かめる．
 */
#include <stdio.h>

#include "libprog2.h"  // fopen / fclose の記録を使うため

/* 測定結果1件分 */
typedef struct {
  char place[16];      // 測定した場所
  int hour;            // 測定した時刻 (時)
  double temperature;  // 気温 (度)
} measure_t;

/* プロトタイプ宣言 */
void print_measure(const char *title, const measure_t *m);
long file_size(const char *name);

int main(void) {
  measure_t a = {"Hachioji", 14, 23.5};  // 書き込む値
  measure_t b = {"", 0, 0.0};            // 読み戻した値を入れる変数

  print_measure("書き込む値  ", &a);

  // (1) measure.bin をバイナリ形式の書き込み用に開き，a を fwrite で書き込んでから閉じる．
  //     開けなかったとき，書き込めなかったときは，メッセージを表示して EXIT_FAILURE を返す．
  /* 自分で考える */

  printf("sizeof(measure_t) = %d バイト\n", (int)sizeof(measure_t));
  long size = file_size("measure.bin");
  if (size < 0) {
    printf("measure.bin がありません．\n");
  } else {
    printf("measure.bin の大きさ = %ld バイト\n", size);
  }

  // (2) measure.bin をバイナリ形式の読み込み用に開き，b に fread で読み込んでから閉じる．
  //     開けなかったとき，読み込めなかったときは，メッセージを表示して EXIT_FAILURE を返す．
  /* 自分で考える */

  print_measure("読み戻した値", &b);
  return 0;
}

/* 測定結果1件分を1行で表示する */
void print_measure(const char *title, const measure_t *m) {
  printf("%s: %s %d時 %.1f度\n", title, m->place, m->hour, m->temperature);
}

/* ファイルの大きさ (バイト数) を返す．ファイルを開けないときは -1 を返す． */
long file_size(const char *name) {
  FILE *fp = fopen(name, "rb");
  if (fp == NULL) {
    return -1;
  }
  long size = 0;
  while (getc(fp) != EOF) {  // 1バイトずつ，ファイルの終端まで読む
    size++;
  }
  fclose(fp);
  return size;
}
