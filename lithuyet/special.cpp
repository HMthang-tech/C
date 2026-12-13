#include <bits/stdc++.h>

using namespace std;
	 
 //euler cong thuc tinh tong so nguyen to cung nhau tu 1 -->n : n = n -n/p
 int euler(int n){
 	int res = n;
	 for(int i = 2; i <= sqrt(n); i++){
        if(n % i ==0){
        	res = res - res/i;
        	while (n % i == 0){
        		n /= i;
			}
		}	 	
	 } if(n > 1 ){
	 	res = res - res/n;
	 }
	 return res;
 }
int main(){
	int c = 140;
	cout << euler(c);
 
}
 
 