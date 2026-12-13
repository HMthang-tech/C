#include <stdio.h>
    int main(){
     int n;
     scanf("%d", &n);
     int target;
     scanf("%d", &target);
       int a[n];
     for(int i =0; i < n; i++){
     	scanf("%d", &a[i]);
	 }
     for(int i=0; i < n; i++){
     	for(int j =0; j < n; j){
     		if(a[i] + a[j]== target){
     			return [i,j];
			 }
		 }
	 }
}
}
