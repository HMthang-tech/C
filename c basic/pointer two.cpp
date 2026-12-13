#include <stdio.h>
//  void lon(int b){
//  	b+=200;
//  }
//   void lon2(int* c){
//  	*c+= 2000;
//  }
  int main(){
//  	int *t;
//  	int a =100;
//   t=&a;
//   int *t2 = t;
//   *t = 200;
//   *t2 = 500;
//   printf(" gia tri  : %d\n", *t);
//   printf("gia tri : %d",t2);
//   printf("gia tri : %d",*t2);
//   printf("gia tri : %d",t);
//   printf("gia tri : %d",a);
  // **ptr : con tro cap 2 dung de luu address cua 1 con tro khac 
//  int *ptr1 = &a;
//  int **ptr2 = &ptr1;
//  printf("gia tri prt1 : %d",*ptr1);
//  printf("gia tri prt2 : %d  %d",*ptr2, **ptr2);
  char c[] = "anhthangdzvcl";
  char *ptr = (c + 3);
  printf("%s", ptr);
  }
