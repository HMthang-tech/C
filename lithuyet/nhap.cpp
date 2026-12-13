#include <bits/stdc++.h>
 using namespace std;


void thulam(long long n ,long long a[]){
 	for(long long i = 0; i <=n; i++){
 		a[i] = i;
	 }
	 for( long long i = 2; i <sqrt(1e7); i++){
	 	if(a[i] == i) {
	 		for (long long j = i*i; j <=n; j+=i){
	 			if(a[j] == j)
	 		    	a[j] = i;
	 			
			 }
		 }
	 }
 }
 int main(){
   long long n;
   long long a[1000];
   long long j =2;
   cin >> n; 
    thulam(n,a);
 	for(long long i = 2; i <= n; i++){
	cout  <<"   " << a[i] <<endl; 	
	 }
}