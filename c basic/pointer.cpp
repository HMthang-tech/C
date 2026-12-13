#include <stdio.h>
 int main(){
 	int a = 6;
 	int* ptr;
// 	ptr = &a;
// 	*ptr+=20000;
// 	printf("%d\t%d",(*ptr),*ptr);
//    scanf("%d", &a);
    int b[a];
//    ptr = &b[a];
//    ptr += 200;
//    for(int i = 0; i < a; i++){
//    	scanf("%d",&b[i]);
//    }
     for(int i =0; i < a; i++){
    printf("dia chi cua phan tu thu %d la : %d\n",i, (b + i));
   // printf("%d\n",*ptr);
	}
 	// int *x con tro x co kieu int
 	// *x : toan tu giai tham chieu , la gia tri ma bien x tro toi
 	printf("\n");
 for(int i =0; i < a; i++){
    printf("dia chi cua phan tu thu %d la : %d\n",i, &b[i]);
   // printf("%d\n",*ptr);
	}
 }
