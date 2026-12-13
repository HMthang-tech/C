#include <stdio.h>
   int main(){
   	int n;
   	scanf("%d", &n);
  int d[n];
 for(int i =0 ; i < n; i++)
{
       scanf("%d",&d[i]);
}
 for(int i =0; i <n-1; i++)
{
    for(int j =0; j < n - i- 1; j++)
    {
        if(d[j] > d[j+1])
        {
            int tmp = d[j];
            d[j] = d[j+1];
            d[j+1] = tmp;
        }
    }
}
for(int i =0; i <n; i++){
   printf("%d", d[i]);
}
   }
