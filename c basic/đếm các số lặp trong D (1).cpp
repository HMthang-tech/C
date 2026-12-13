#include <stdio.h>
  int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i = 0; i < n; i++){
     scanf("%d", &a[i]);
     }
     
     int dem=0;
 for(int i = 0; i < n; i++){
      for( int j =i +1; j <n; j++){
       if(a[j] == a[i]){
        dem++;
        }
        }
        }
        if (dem > 0){
        printf("số lần lặp là : %d", dem);
        }
    else{
        printf(" không có số nào bị lặp!\n");}
        }
         