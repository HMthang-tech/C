#include <stdio.h>
  int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i = 0; i < n; i++){
     scanf("%d", &a[i]);
     }
     
     int check = 0;
 for(int i = 0; i < n; i++){
      for( int j =i +1; j <n; j++){
       if(a[j] == a[i]){
        check == 1;
        printf("yes");
        }
        else{ 
             if( check == 0){
        printf("no");}
        }
        }
        }
         }