#include <stdio.h>
  int searchtt( int a[], int n, int x){
     int tmp = -1;
       for(int i = 0; i < n; i++){
         if(a[i] == x){
          tmp = a[i];
         return tmp;
      }
  }
         return 0;
  }
             int main(){
             int n,x;
             scanf("%d%d", &n, &x);
             int a[n];
             printf(" nhập value cho mảng");
             for(int i = 0; i < n; i++){
                 scanf("%d", &a[i]);
                 }
            printf("%d", searchtt(a, n, x));
               
                 }