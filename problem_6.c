#include<stdio.h>

int main() {

  int m;
  printf("Enter an integer");
  scanf("%d" , &m);

  if (m > 0)
  {
    printf("The value of n= 1\n");
  }
  else if(m == 0){
    printf("The value of n= 0\n");
  }
  else {
    printf("The value of n= -1\n");
  }
  


  return 0;
}