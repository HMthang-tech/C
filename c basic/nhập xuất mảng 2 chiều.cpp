#include <stdio.h>
            int main(){
            int n,t;
            scanf("%d%d", &n,&t);
            int a[n][t];
            for(int i = 0; i < n; i++){
             for(int j = 0; j < t; j++){
              scanf("%d", &a[i][j]);
              }
              }
              for(int i = 0; i < n;i++){
              for(int j = 0; j < t; j++){
                printf("%d ", a[i][j]);
              }
              printf("\n");
              }
              }
              
              
     