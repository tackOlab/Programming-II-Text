#include <stdio.h>
#include <stdlib.h> // 可搬性確保のためのマクロを使用するため
#include <ctype.h>  // 文字検査関数を使用するため

int main(void) {
  int hindo[10]; // 出現頻度を格納しておくための１０個分の配列
  int i, c;
  FILE *fp; // ファイルポインタ

  // ファイルをオープンする
  if ((fp = fopen("./foreword.txt", "r")) == NULL) { // ファイルが存在しなければ、
    printf("* Cannot open file.\n");
    exit(EXIT_FAILURE); // 強制終了
  }

  // 配列の内容をすべて０にする
  for (i = 0; i < 10; ++i)
    hindo[i] = 0;

  // ファイルから１文字ずつ読み込みながら，０～９の出現回数をカウントする
  while ((c = getc(fp)) != EOF) {
    if (isdigit(c)) { // isdigitはｃの内容が数字文字ならゼロ以外の値を返す
      ++hindo[c - '0']; // アスキーコードを用いて、オフセットを計算
    }
  }
  // ファイルをクローズする
  fclose(fp);

  // 数字文字とその出現回数を印刷する
  for (i = 0; i < 10; ++i) {
    printf("%c -> %d\n", '0' + i, hindo[i]);
  }
}
