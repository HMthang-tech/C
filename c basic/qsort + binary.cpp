#include <stdio.h>
#include <stdlib.h>
int comp(const void*a, const void*b){
     int *l = (int*)a;
     int *f = (int*)b;
     return *l - *f;
     }
 /* int searchtt( int a[], int n, int x){
       for(int i = 0; i < n; i++){
         if(a[i] == x){
         printf(" founed index x = %d", i);
         return 1;
      }
        }
         printf(" not find ");
         return -1;
         
  
  }*/
  int binary( int a[], int n, int x){
           int l = 0;
           int r = n-1;
           while( l < r){
         int m = (l+r)/2;
             if( a[m] < x){
             l = m +1;
             }
             else if( a[m] >x ){
                 r = m -1;
             }
             else{
                return m;
              }
              }
              }
              
             int main(){
             int n,x;
             scanf("%d", &n);
             int a[n];
             printf(" value for array : ");
             for(int i = 0; i < n; i++){
                 scanf("%d", &a[i]);
                 }
              qsort(a,n,sizeof(int),comp);
                for(int i = 0; i < n; i++){
                printf("%d ",a[i]);
                }
                printf("\n in put x = ");
               scanf("%d", &x);
            
              int h = binary(a,n,x);
              printf("number x index = %d\t value = %d",h, a[n]);
                 }