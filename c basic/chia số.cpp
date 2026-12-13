#include <stdio.h>
 int main(){
   int i;
   int ans=0;
   scanf("%d", &i);
   while( i != 0 ){
    ans += i %10;// khi 1 số %10 thì phần dư sẽ là số tận cùng bên phải của số chia
    i /=10; // chia 10  lấy phần nguyên thì để bớt đi 1 số tận cùng 
    }
    printf("%d\n", ans);
    printf("giá trị cuối của i: %d\n", ans);
    }