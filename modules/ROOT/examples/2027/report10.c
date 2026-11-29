/*
 * report10.c -- 課題10 (総合課題): 画像を 8x8 画素のブロックに分けて処理する
 *
 *   第11回
 *     課題10-2: my_average_2D()  ブロックの中の値を，その平均値に置き換える
 *     課題10-3: my_quantize()    ブロックの中の値を量子化する
 *     課題10-4: calc_psnr()      2枚の画像の PSNR を求める (発展)
 *   第12回
 *     課題10-6: my_fDCT2()          ブロックに離散コサイン変換 (DCT) を行う
 *               my_iDCT2()          DCT 係数に逆変換を行う
 *     課題10-7: my_DCT2_quantize()  変換と逆変換の間で係数を量子化する (発展)
 *
 * 最初の状態でも，ライブラリ版の関数を使って動く．
 * my_ 版を1つ書くたびに実行し，チェックの結果が OK になることを確かめること．
 */
#include <math.h>  // roundf()，cos()，sqrt()，M_PI などを使うため
#include <stdio.h>

#include "libprog2.h"  // ライブラリを用いるためのヘッダーファイル

#define BSIZE 8  // ブロックの1辺の画素数

// 量子化ステップ．quantize() と my_quantize() は，この変数の値を使う
float stepsize = 128.0f;

/* 配布する関数のプロトタイプ宣言 (書き換えなくてよい) */
int blkproc(int imgwidth, int imgheight, unsigned char *imgdata, int blkwidth, int blkheight,
            void (*func)(int, int, float *));
void blk_copy(int width, unsigned char *in, int blkwidth, int blkheight, float *out, int flag);
void show_block(int imgwidth, unsigned char *imgdata, int x0, int y0, void (*func)(int, int, float *));
int count_diff(int width, int height, const unsigned char *a, const unsigned char *b);

/* 自分で書く関数のプロトタイプ宣言 (ライブラリ版と同じ型にすること) */
void my_average_2D(int width, int height, float *p);
void my_quantize(int width, int height, float *p);
void my_fDCT2(int width, int height, float *p);
void my_iDCT2(int width, int height, float *p);
void my_DCT2(int width, int height, float *p);
double calc_psnr(int width, int height, const unsigned char *a, const unsigned char *b);
void my_DCT2_quantize(int width, int height, float *p);

int main(void) {
  int width, height, maxval;  // 画像の幅，高さ，画素値の最大値

  // 同じ画像を2回読み込む．original は比較のために残しておき，img を処理する
  unsigned char *original = read_pgm("barbara.pgm", &width, &height, &maxval);
  unsigned char *img = read_pgm("barbara.pgm", &width, &height, &maxval);
  printf("入力: %d x %d, 最大値 %d\n", width, height, maxval);

  // ブロックに対して行う処理 (関数) は，show_block() と blkproc() の最後の引数で指定する．
  // ここに書く関数の名前を取り替えると，処理の内容が変わる．
  //   ライブラリ版        : average_2D，quantize，fDCT2，iDCT2，DCT2
  //   自分で書いた関数    : my_average_2D，my_quantize，my_fDCT2，my_iDCT2，my_DCT2

  // ---- 確認用: 左上の画素が (560, 192) のブロックについて，処理の前後の値を表示する ----
  show_block(width, original, 560, 192, average_2D);

  // ---- 画像を BSIZE x BSIZE 画素のブロックに分け，全てのブロックを処理する ----
  if (blkproc(width, height, img, BSIZE, BSIZE, average_2D) != 0) {
    free(original);
    free(img);
    return EXIT_FAILURE;
  }
  write_pgm(width, height, maxval, "output.pgm", img);
  printf("量子化ステップ: %.1f\n", stepsize);
  printf("元の画像と値が異なる画素: %d 個 (全 %d 画素)\n", count_diff(width, height, original, img),
         width * height);

  free(original);  // 使い終わった領域の解放
  free(img);

  // ---- 自分で書いた関数をチェックする ----
  check_average_2D(my_average_2D);  // 課題10-2
  check_quantize(my_quantize);      // 課題10-3
  // check_fDCT2(my_fDCT2);         // 課題10-6 (第12回) に取り組むときに有効にする
  // check_iDCT2(my_iDCT2);         // 課題10-6 (第12回) に取り組むときに有効にする
  check_summary();

  memory_report();  // 確保と解放の記録を表示する
  return EXIT_SUCCESS;
}

/*
 * 課題10-2
 * 幅 width，高さ height のブロックの中の全ての値を，その平均値に置き換える．
 * p はブロックの値が入った作業用の領域の先頭アドレス．行 i，列 j の値は p[i * width + j] にある．
 */
void my_average_2D(int width, int height, float *p) {
  /* 自分で考える */
}

/*
 * 課題10-3
 * ブロックの中の全ての値を，量子化ステップ stepsize で量子化した値に置き換える．
 */
void my_quantize(int width, int height, float *p) {
  /* 自分で考える */
}

/*
 * 課題10-6
 * ブロックに2次元の離散コサイン変換 (DCT) を行う．p の中の値を，DCT 係数に置き換える．
 * 係数 F(u, v) は p[v * width + u] に入れる．ブロックの大きさは 8x8 としてよい．
 */
void my_fDCT2(int width, int height, float *p) {
  /* 自分で考える */
}

/*
 * 課題10-6
 * DCT の逆変換を行う．p の中の DCT 係数を，元の値に置き換える．
 * 係数 F(u, v) は p[v * width + u] に入っている．ブロックの大きさは 8x8 としてよい．
 */
void my_iDCT2(int width, int height, float *p) {
  /* 自分で考える */
}

/*
 * DCT と逆変換を続けて行う (書き換えなくてよい)．
 * my_fDCT2() と my_iDCT2() が正しく書けていれば，結果は元の値とほぼ同じ値になる．
 */
void my_DCT2(int width, int height, float *p) {
  my_fDCT2(width, height, p);
  my_iDCT2(width, height, p);
}

/*
 * 課題10-4 (発展)
 * 幅 width，高さ height の2枚の画像 a，b の PSNR (単位は dB) を返す．
 */
double calc_psnr(int width, int height, const unsigned char *a, const unsigned char *b) {
  /* 自分で考える */
  return 0.0;
}

/*
 * 課題10-7 (発展)
 * ブロックに DCT を行い，DCT 係数を量子化ステップ stepsize で量子化してから，逆変換を行う．
 * これまでに書いた my_ 版の関数を組み合わせる．
 */
void my_DCT2_quantize(int width, int height, float *p) {
  /* 自分で考える */
}

/*--------------------------------------------------------------------*/
/*  ここから下は配布する関数 (書き換えなくてよい)                     */
/*--------------------------------------------------------------------*/

/*
 * 画像全体を blkwidth x blkheight 画素のブロックに分け，全てのブロックに処理 func を行う．
 * func は「ブロックの幅，高さ，作業用の領域の先頭アドレス」を受け取る関数．
 * 成功したら 0，失敗したら 1 を返す．
 */
int blkproc(int imgwidth, int imgheight, unsigned char *imgdata, int blkwidth, int blkheight,
            void (*func)(int, int, float *)) {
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

  for (int y = 0; y < imgheight; y += blkheight) {
    for (int x = 0; x < imgwidth; x += blkwidth) {
      unsigned char *p = imgdata + y * imgwidth + x;      // ブロックの左上の画素のアドレス
      blk_copy(imgwidth, p, blkwidth, blkheight, bp, 0);  // 画像 -> 作業用の領域
      func(blkwidth, blkheight, bp);                      // ブロックに対する処理
      blk_copy(imgwidth, p, blkwidth, blkheight, bp, 1);  // 作業用の領域 -> 画像
    }
  }

  free(bp);
  return 0;
}

/*
 * flag が 0 のとき: 画像の中のブロック (左上の画素が in) を，作業用の領域 out に取り出す
 * flag が 1 のとき: 作業用の領域 out の値を，画像の中のブロックに書き戻す
 * width は画像の幅．画像の中では，1行下の画素は width 個先にある．
 */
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

/*
 * 確認用: 画像の中の，左上の画素が (x0, y0) のブロックに処理 func を行い，処理の前後の値を表示する．
 * 画像そのものは書き換えない．
 */
void show_block(int imgwidth, unsigned char *imgdata, int x0, int y0, void (*func)(int, int, float *)) {
  float block[BSIZE * BSIZE];  // ブロック1個分の作業用の領域
  blk_copy(imgwidth, imgdata + y0 * imgwidth + x0, BSIZE, BSIZE, block, 0);

  printf("左上の画素が (%d, %d) のブロックの，処理前の値\n", x0, y0);
  for (int i = 0; i < BSIZE; ++i) {
    for (int j = 0; j < BSIZE; ++j) {
      printf("%8.1f", block[i * BSIZE + j]);
    }
    printf("\n");
  }

  func(BSIZE, BSIZE, block);  // ブロックに対する処理

  printf("処理後の値\n");
  for (int i = 0; i < BSIZE; ++i) {
    for (int j = 0; j < BSIZE; ++j) {
      printf("%8.1f", block[i * BSIZE + j]);
    }
    printf("\n");
  }
}

/* 2枚の画像 a，b を比べ，値が異なる画素の数を返す */
int count_diff(int width, int height, const unsigned char *a, const unsigned char *b) {
  int count = 0;
  for (int i = 0; i < width * height; ++i) {
    if (a[i] != b[i]) {
      count++;
    }
  }
  return count;
}
