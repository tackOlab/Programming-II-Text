/*
 * report8.c -- 課題8: PGM 画像の読み書きを自分で書く
 *
 *   課題8-2: my_write_pgm()  PGM 画像 (バイナリ形式) をファイルに書き出す
 *   課題8-3: my_read_pgm()   PGM 画像 (バイナリ形式) をファイルから読み込む
 *   課題8-4: コメント行のあるファイル，壊れたファイルに対応する (発展)
 *
 * 最初の状態でも，ライブラリ版の関数を使って動く．
 * my_ 版を1つ書くたびに実行し，チェックの結果が OK になることを確かめること．
 */
#include <stdio.h>

#include "libprog2.h"  // ライブラリを用いるためのヘッダーファイル

/* プロトタイプ宣言 (ライブラリ版と同じ型にすること) */
int my_write_pgm(int width, int height, int maxval, const char *fname, unsigned char *data);
unsigned char *my_read_pgm(const char *name, int *width, int *height, int *maxval);
void dump_head(const char *name, int n);

int main(void) {
  // ---- ライブラリ版を使って画像を読み込み，別の名前で書き出す ----
  int width, height, maxval;
  unsigned char *data = read_pgm("barbara.pgm", &width, &height, &maxval);
  printf("入力: %d x %d, 最大値 %d\n", width, height, maxval);
  write_pgm(width, height, maxval, "output.pgm", data);
  free(data);

  // 2つのファイルの先頭 16 バイトを，16進数で表示する
  dump_head("barbara.pgm", 16);
  dump_head("output.pgm", 16);

  // ---- 自分で書いた関数をチェックする ----
  check_write_pgm(my_write_pgm);
  check_read_pgm(my_read_pgm);
  // check_read_pgm_robust(my_read_pgm);  // 課題8-4 (発展) に取り組むときに有効にする
  check_summary();

  memory_report();  // 確保と解放の記録を表示する
  return 0;
}

/*
 * 課題8-2
 * 幅 width，高さ height，画素値の最大値 maxval の画像を，
 * バイナリ形式の PGM ファイル fname に書き出す．data は画素データの先頭アドレス．
 * ヘッダは「P5 幅 高さ 最大値」を空白1個ずつで区切って1行に書き，最後に改行を1個付ける．
 * 成功したら 0，失敗したら 1 を返す．
 */
int my_write_pgm(int width, int height, int maxval, const char *fname, unsigned char *data) {
  /* 自分で考える */
  return 1;
}

/*
 * 課題8-3
 * バイナリ形式の PGM ファイル name を読み込み，画素データの先頭アドレスを返す．
 * 幅，高さ，画素値の最大値は，width，height，maxval の指す先に書き込む．
 * 画素データの領域は malloc で確保する (呼び出した側が free で解放する)．
 * ファイルを開けないときは NULL を返す．
 */
unsigned char *my_read_pgm(const char *name, int *width, int *height, int *maxval) {
  /* 自分で考える */
  return NULL;
}

/* ファイル name の先頭 n バイトを，16進数で表示する */
void dump_head(const char *name, int n) {
  FILE *fp = fopen(name, "rb");
  if (fp == NULL) {
    printf("%s を開けません．\n", name);
    return;
  }
  printf("%-12s:", name);
  for (int i = 0; i < n; ++i) {
    int c = getc(fp);
    if (c == EOF) {
      break;
    }
    printf(" %02X", c);
  }
  printf("\n");
  fclose(fp);
}
