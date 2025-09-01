#include<stdio.h>

int main () {
  
  int a , b;

  printf("Enter first integer: ");
  scanf("%d" , &a);

  printf("Enter second integer: ");
  scanf("%d" , &b);



  if( a == b) {
    printf("Number1 and Number2 are equal\n");
  }
  else {
    printf("Number1 and Number2 are NOT equal\n");
  }



  return 0;
}