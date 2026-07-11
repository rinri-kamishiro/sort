#include "common.h"
void bubble_sort(int values[]){
  for(int i=0; i < ARRAY_SIZE-1; i++){
    for (int j=0; j < ARRAY_SIZE-1-i; j++){
      if (values[j] > values[j+1]){
        int temp = values[j];
        values[j] = values[j+1];
        values[j+1] = temp;
      }
    }
  }
}
