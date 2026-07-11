#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "common.h"

typedef struct {
  const char *name;
  void (*sort)(int *);
}SortAlgorithm;

SortAlgorithm algorithms[] = {
  {"bubble", bubble_sort},
  {"select", select_sort},
};

int main(int argc, char *argv[]){
  // 配列の領域確保
  int values[ARRAY_SIZE];
  
  // 乱数生成
  srand((unsigned int)time(NULL));
  random_values(values);

  // ソート前のデータを表示
  printf("ソート前\n");
  show_values(values);

  if (argc != 2){
    printf("Usage: %s sort name", argv[0]);
  }
  // ソート選択
  for (int i=0; i<2; i++){
    if (strcmp(argv[1], algorithms[i].name) == 0){
      algorithms[i].sort(values);
      break;
    }
  }

  // ソート後のデータを表示
  printf("ソート前\n");
  show_values(values);
 
  return 0;
}
