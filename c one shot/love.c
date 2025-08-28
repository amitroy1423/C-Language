#include <stdio.h>
void red () {
  printf("\033[1;31m");
}

void yellow(){
  printf("\033[1;33m");
}

void green(){
    printf("\033[1;32m");
}
void reset () {
  printf("\033[0m");
}

int main () {
  for(int i=1;i<1000;i++){
  red();
  printf(" I ");
  yellow();
  printf(" LOVE ");
  green();
  printf(" YOU \t");
  }

  reset();
  return 0;
}