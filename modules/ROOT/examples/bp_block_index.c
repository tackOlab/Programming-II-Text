#include <stdio.h>

#define BSIZE 8  // ブロックの1辺の画素数

int main() {
  int width = 24, height = 16;  // 画像の幅と高さ (どちらも BSIZE の倍数)

  printf("ブロックの数: 横 %d 個 x 縦 %d 個\n", width / BSIZE, height / BSIZE);

  // ブロックの左上の画素の座標 (x, y) を，BSIZE ずつ進めていく
  for (int y = 0; y < height; y += BSIZE) {
    for (int x = 0; x < width; x += BSIZE) {
      int top_left = y * width + x;  // ブロックの左上の画素の添字
      printf("ブロック (%d, %d): 左上の画素の座標は (%2d, %2d)，添字は %3d\n", x / BSIZE, y / BSIZE, x, y,
             top_left);
    }
  }

  // ブロック (1, 0) に含まれる画素の添字を，ブロックの行ごとに表示する
  int x0 = 1 * BSIZE, y0 = 0 * BSIZE;  // このブロックの左上の画素の座標
  printf("ブロック (1, 0) の画素の添字\n");
  for (int i = 0; i < BSIZE; ++i) {    // i: ブロックの中での行
    for (int j = 0; j < BSIZE; ++j) {  // j: ブロックの中での列
      printf("%4d", (y0 + i) * width + (x0 + j));
    }
    printf("\n");
  }
}
