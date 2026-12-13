#include <stdio.h>
#include <iostream>
using namespace std;
  /*    int main(){
       int a= 390;
     int *ptr;
     ptr= &a;
      printf("giá trị của a là :%d\n", a);
      printf(" giá trị tham chiếu gián tiếp của con trỏ là  : %d\n",*ptr);//  int * ptr khái báo , *ptr toán tử giải tham chiếu
      // ptr ảnh hưởng tới gtri của a
      *ptr= 1000;// a= 100
      printf(" giá trị của a là : %d\n",a);
      printf (" giá trị của con trỏ là : %d\n",*ptr);
      }*/
     /* int main(){
      int a [10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
      printf (" giá trị của a là :%d\n", &a);
      for(int i =0; i < 10; i++){
       printf(" địa chỉ con trỏ a[%d]: %d\n", i, &a[i]);
       }
       
      }*/
   /*   int main(){
      int t [10] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
      int *b = t;
      for ( int i= 0; i<10; i++){
      printf( "address ptr *b [%d]: %d\n", i, &b[i]);
      printf(" value ptr  *b: %d\n", i);
       
       }
       }*/ 
       // a +i == &a[i] vì a được khai báo như con trỏ từ trước ( int a[])
       // giải tham chiếu a[i] == *(a+i)
  /*   void swap( int *a, int *b){
          *b += 200;
          }
       int main(){
        int x = 1000, y = 2000; 
        swap( x,y); // kq : x = 2000 y = 1000, thêm & x = 1000,y = 2200
       printf (" giá trị của x : %d\n", x);
       printf ("giá trị y :%d \n", y);
       return 0; }*/
       // đổi giá trị bằng con trỏ .
     
        }
        
        