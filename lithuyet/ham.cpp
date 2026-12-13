#include <bits/stdc++.h>
 using namespace std;
 using ll = long long;
 // uoc chung lon nhat 
  int gdc(int a,int b){
 	while(b != 0){
 		int du = a%b;
 		a = b;
 		b = du;
	 }
	 return a;
 }
 //boi chung nho nhat
 int bcnn(int a,int b){
 	int bc = a*b/gdc(a,b);
 	return bc;
 }
 // fibonaci
 bool fibonaci(ll n){
 	if (n == 0 || n == 1) return true;
	 ll f1 = 1, f2 =0;
	 for(int i = 2; i <= 92; i++){
	 	ll fn = f1 + f2;
	 	if( n == fn ) return true;
	 	f2 = f1;
	 	f1 = fn;
	 }
	 return false;
 }
 bool fibonaci2(ll n){
 	ll fibo[100];
 	 fibo[0] = 0;
 	 fibo[1] = 1;
 	for(int i = 2; i <= 92; i++){
 		 fibo[i] = fibo[i-1] + fibo[i-2];
	 	if(fibo[i] == n )return true;
	 }
	    return false;
 }
 void fibonaciprintf(int n){
 int fibo[100];
 	 fibo[0] = 0;
 	 fibo[1] = 1;
 	for(int i = 2; i <= 92; i++){
 		 fibo[i] = fibo[i-1] + fibo[i-2];
	 }
	 for (int i = 2; i <= n; i++){
	 	cout << "so fi thu " << i << " "<< fibo[i]<<endl;
	 }
 }
 
 //euler
 int phi(int n){
 	int res = n;
	 for(int i = 2; i <= sqrt(n); i++){
        if(n % i ==0){
		}	 	
	 } 
 }
 
 
 
 
 int tonglr(int l, int r){
 	int sum = 0;
 for(int i = l; i <= r; i ++){
 	if(i % 2 == 0 ){
 		sum += i;
	 }
 }	
 return sum;
 }
 
  bool nguyento(int n){
  	int count = 0;
  	if(n < 2) return false;
  	for(int i = 2 ; i <= sqrt(n); i++){
  		if(n % i == 0 ) 
		  return false;
	  }
	  return true;
  }
  //recursion
  void timSoChan(int n) {
    if (n == 0)
        return;
    timSoChan(n - 1);
    if (n % 2 == 0)
        cout << n << " ";
}

  void print(int n){
  	if(n == 0 ) return;
  	printf("%d  ",n);
  	print(n - 1);
  }
  
  int tong(int n){
  	if(n == 0) return 0;
  	printf("%d ", n);
    return n + tong(n-1);
  }
  
  int sochan(int n){
  	if(n == 0) return 0;
  	sochan(n - 1);
  	if(n % 2 != 0)
	    return  sochan(n-1);

     return n + sochan(n-1);
  }
  
  int luythua(int a, int b){
	    if(a != 0){
  	 	if(b == 0 ) return 1;
  printf( "a = %d   b = %d  ", a,b);
       return a * luythua(a,b-1);
  }
}


 int giaithua(int n){
 	if(n == 0) return 1;
 	return n * giaithua(n-1);
 }
 
 
 int demchuso(int n){
 	if(n < 10) return 1;
 	return 1 + demchuso(n /10);
 }
 
int demso(int n){
   int count = 0;
   if(n == 0) return 1;
   while (n > 0){
   	   n = n / 10;
   	count++;
   }
   return count;
 }
 
 int tongchuso(int n){
 	if(n == 0) return 0;
 	 return (n%10) + tongchuso(n/10);
}

 int daonguoc(int n){
 	 int res = 0;
   if(n == 0 || n < 0 ) return 0;
   while (n > 0){
   	  int du = n % 10;
   	 res = res * 10 + du;
   	 n = n /10;
	 }
	 return res;
}


 bool doixung( int n){
 	if(n < 0) return false;
    return (n == daonguoc(n) ? true : false);
 }
 
 void innguoc(int n){
 	if( n == 0 ) return;
 	cout << n <<endl;
 	innguoc(n -1);
 }
  int tongsochan( int n){
  	if( n <=0 ) return 1;
  	  tongsochan(n - 1);
  	  if(n % 2 != 0 )
  	  	  return tongsochan(n -1);
		return n + tongsochan(n-1);
  }
 int demsochan(int n){
 	if(n <= 0) return 0;
 	if(n % 2 != 0 )
 	  return demsochan(n -1);
 	  return 1 + demsochan(n-1); 
 }

void sangsonguyento(long long n, long long t []){
	for(long long i = 0 ; i < n; i++){
		t[i] = 1;
	}
	t[0]= t[1]= 0;
	for ( long long i = 2; i < sqrt(1e7); i ++){
		if(t[i]== 1){
			for(long long j = i*i; j < sqrt(1e7); j +=i){
				t[j] = 0;
			}
		}
	}
 }
  void thulam(long long n ,long long a[]){
 	for(long long i = 0; i < n; i++){
 		a[i] = i;
	 }
	 for( long long i = 2; i < sqrt(1e7); i++ ){
	 	if(a[i] == i) {
	 		for (long long j = i*i; j <=n; j+=i){
	 			if(a[j] == j)
	 		    	a[j] = i;
			 }
		 }
	 }
 }
 int main(){
   int n;
   cin >> n; 
  cout << nguyento(n);
	 }

   
   
   
   
   
   
   
   
   
   
  
 