// library math
#include <math.h>
  int main(){
  //HÀM ABS : TRỊ TUYỆT ĐỐI ( trả về double)
   int a = -10;
   int b = 10;
   printf(" trị của a : %d\n", abs(a));
   printf(" trị của b : %d\n", abs(b));
   // HÀM SQRT( SQUARE ROOT ) : CĂN BẬC 2( trả về double)
   int c = 16;
   int d = 45;
   double canc = sqrt(c);
   double cand = sqrt(d);
   printf(" căn c : %.2lf\n", canc);
   printf (" căn d : %.2lf\n", cand);// ( square root : trả về số double )
   int e = 8;
   printf (" căn e : %d\n", (int)sqrt(e));// ép kiểu số thực về số nguyên
   // muốn tính căn bằng sqrt theo kiểu int thì phải ép kiểu 
   // HÀM POW : HÀM A^B 
   // cú pháp pow (a, b); = a^b ( trả về double)
   int f = 10;
   int g = 2;
   int fmug = pow(f,g);
   double gmuf = pow(g,f);
   printf(" f mũ g : %d\n", fmug);
   printf (" g mũ f: %.2lf\n", gmuf);
     
   // HÀM CEIL : làm tròn lên; số A,n (n >0) =>> a,n+n= a+1( trả về double)
   printf(" số sau khi làm tròn là : %.2lf\n", ceil(100.2));
   // làm tròn nên ko khai báo theo dạng số nguyên ( int ) được 
   printf(" số sau khi làm tròn là : %d\n", (int)ceil(100.2));
   // có thể ép kiểu để in ra theo %d được (int) ceil(a,n), hoặc khai báo theo kiểu itn như hàm pow
    
    // HÀM FLOOR : bỏ phần thập phân giữ phần nguyên 
     printf(" số sau khi làm tròn xuống là : %.2lf\n", floor(5.8));
     // có thể ép kiểu sang int như HÀM CEIL , hoặc khai báo theo kiểu int  nhau hàm pow
     
     // HÀM ROUND : hàm làm tròn phụ thuộc số thập phân số A,n ( n >= 5 =>> a+1 , n < 5 =>> a)
     printf(" số sau khi làm tròn : %f\n", round(8.6));
     printf(" số sau khi làm tròn : %d\n", (int)round(8.4));
     
     // HÀM FMIN : tìm số nhỏ nhất trong 2 số ( số double)
      printf("số nhỏ nhất trong 2 số là %.2lf\n", fmin(100,200));
      printf("số nhỏ nhất trong 2 số là %d\n", (int)fmin(100,200));
      //HÀM FMAX : giống như hàm FMIN nhưng ngược lại .
     
     
   }
   
   