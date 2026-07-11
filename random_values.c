#include <stdlib.h>
#include "common.h"
/* ランダムな値を引数分返す */
void random_values(int values[]){

  // 乱数を配列に入れる
  for (int i=0; i<ARRAY_SIZE; i++){
    values[i] = rand() % VALUE_RANGE;
  }
}
