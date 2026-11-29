#include <stdio.h>
#include <stdlib.h>

#include "libprog2.h"  // read_pgm()，write_pgm() を使うため

#define BSIZE 8  // ブロックの1辺の画素数

void blk_copy(int, unsigned char *, int, int, float *, int);
int blkproc(int, int, unsigned char *, int, int);
void negate_2D(int, int, float *);

int main() {
  int width, height, maxval;  // 画像の幅，高さ，画素値の最大値
  unsigned char *img_data;    // 画像の画素データへのポインタ

  img_data = read_pgm("barbara.pgm", &width, &height, &maxval);
  printf("%d x %d, %d\n", width, height, maxval);

  // ブロックごとの処理 (幅または高さが BSIZE の倍数でないときは，エラーで終了する)
  if (blkproc(width, height, img_data, BSIZE, BSIZE) != 0) {
    free(img_data);
    return EXIT_FAILURE;
  }

  write_pgm(width, height, maxval, "checker.pgm", img_data);
  free(img_data);
  return EXIT_SUCCESS;
}

// 画像全体をブロックに分け，ブロックごとに処理する．成功したら 0，失敗したら 1 を返す
int blkproc(int imgwidth, int imgheight, unsigned char *imgdata, int blkwidth, int blkheight) {
  if (imgwidth % blkwidth != 0 || imgheight % blkheight != 0) {
    printf("画像の幅または高さが，ブロックの大きさの倍数ではありません\n");
    return 1;
  }

  // ブロック1個分の作業用の領域 (計算は実数で行う)
  float *bp = (float *)malloc(blkwidth * blkheight * sizeof(float));
  if (bp == NULL) {
    printf("メモリを確保できません\n");
    return 1;
  }

  int count = 0;  // 処理したブロックの数
  for (int y = 0; y < imgheight; y += blkheight) {
    for (int x = 0; x < imgwidth; x += blkwidth) {
      unsigned char *p = imgdata + y * imgwidth + x;  // ブロックの左上の画素のアドレス
      int bx = x / blkwidth, by = y / blkheight;      // ブロックの位置
      if ((bx + by) % 2 == 1) {                       // 市松模様になるように，1つおきに処理する
        blk_copy(imgwidth, p, blkwidth, blkheight, bp, 0);  // 画像 -> 作業用の領域
        negate_2D(blkwidth, blkheight, bp);                 // ブロックに対する処理
        blk_copy(imgwidth, p, blkwidth, blkheight, bp, 1);  // 作業用の領域 -> 画像
        count++;
      }
    }
  }
  printf("%d 個のブロックを処理した\n", count);

  free(bp);
  return 0;
}

// flag が 0 のとき: 画像の中のブロック (左上の画素が in) を，作業用の領域 out に取り出す
// flag が 1 のとき: 作業用の領域 out の値を，画像の中のブロックに書き戻す
// width は画像の幅．画像の中では，1行下の画素は width 個先にある
void blk_copy(int width, unsigned char *in, int blkwidth, int blkheight, float *out, int flag) {
  for (int i = 0; i < blkheight; ++i) {
    for (int j = 0; j < blkwidth; ++j) {
      if (flag == 0) {
        out[i * blkwidth + j] = in[i * width + j];
      } else {
        float v = out[i * blkwidth + j];
        if (v < 0.0f) {  // 範囲の制限
          v = 0.0f;
        }
        if (v > 255.0f) {
          v = 255.0f;
        }
        in[i * width + j] = (unsigned char)(v + 0.5f);  // 四捨五入して画素値に戻す
      }
    }
  }
}

// ブロックの中の全ての値の明暗を反転する
void negate_2D(int width, int height, float *p) {
  for (int i = 0; i < width * height; ++i) {
    p[i] = 255.0f - p[i];
  }
}
