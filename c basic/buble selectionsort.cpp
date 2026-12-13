#include <stdio.h>
  void buble(int a[], int n){
      for( int i = 0; i < n -1; i++){
        for(int j = 0; j < n -1-i; j++){
         if( a[j] > a [j + 1]){
             int swap = a[j]; a[j]= a[j+1]; a[j+1]= swap;
        }
      }
  }
  }
  void slsort(int a[], int n){
  	for(int i = 0; i < n; i++){
  		int min =i;
  		for(int j =0; j < n;j++){
  			if(a[j] > a[min]){
  				min = j;
			  }
		  int swap = a[i];
		   a[i] = a[min];
		   a[min]= swap;
	}
	  }
  }
             int main(){
             int n;
             printf(" nhap so luong phan tu cho mang ");
             scanf("%d",&n);
             int a[n];
              printf(" nhap gia tri cua phan tu cho mang ");
             for(int i = 0; i < n; i++){
                 scanf("%d", &a[i]);
                 }
                 buble(a,n);
                 printf("mang sau khi buble sort sap xep la : ");
                 for(int i = 0; i< n; i ++){
                 printf("%d ", a[i]);
                 }
                 slsort(a,n);
                 printf("\nmang sau khi sl sort sap xep la : ");
                 for(int i = 0; i< n; i ++){
                 printf("%d ", a[i]);
                 }
                 printf("Quá Ghê Cho Anh Thắng đập chai");
             }
