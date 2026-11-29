#include <stdio.h>
#include <stdlib.h>

void dump(const char *);

int main() {
  int value = 12345;
  FILE *fp;

  // テキスト形式: 値を文字の並びに変換して書き込む
  fp = fopen("value.txt", "w");
  if (fp == NULL) {
    return EXIT_FAILURE;
  }
  fprintf(fp, "%d", value);
  fclose(fp);

  // バイナリ形式: メモリ上のバイトの並びをそのまま書き込む
  fp = fopen("value.bin", "wb");
  if (fp == NULL) {
    return EXIT_FAILURE;
  }
  fwrite(&value, sizeof(int), 1, fp);
  fclose(fp);

  dump("value.txt");
  dump("value.bin");
  return EXIT_SUCCESS;
}

// ファイルの中身を，先頭から1バイトずつ16進数で表示する
void dump(const char *name) {
  FILE *fp = fopen(name, "rb");
  if (fp == NULL) {
    printf("%s を開けません\n", name);
    return;
  }
  int count = 0;
  printf("%s:", name);
  int c = getc(fp);
  while (c != EOF) {
    printf(" %02X", c);
    count++;
    c = getc(fp);
  }
  printf(" (%d バイト)\n", count);
  fclose(fp);
}
