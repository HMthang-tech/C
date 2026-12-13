#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
 struct sinhvien{
 	char hoten[100];// khung cho 1 doi tuong sinh vien chua dc khai bao
 	char quequan[100];
 	 int tuoi;
 };
typedef struct sinhvien sinhvien;
 //xay dung ham sinh vien tra ve gia tri
 sinhvien nhap(){//khai bao ham
 	sinhvien x; // khai bao sinh vien
 	printf("nhap ten sinh vien : ");
	gets(x.hoten);
	printf("que quan : ");
	gets(x.quequan);
	printf("tuoi : ");
	scanf("%d", &x.tuoi);// note: tranh bi troi lenh 
	return x; // tra ve value sinhvien
}
 // xay dunh ham nhap sinh vien voi con tro struct  k can tra ve gia tri

//  void nhap(sinhvien *x){
//  	printf("nhap ten sinh vien : ");
//    fgets(x->hoten,sizeof(x->hoten),stdin);
//	printf("que quan : ");
//	fgets(x->quequan,sizeof(x->quequan),stdin);
//	printf("tuoi : ");
//	scanf("%d", &x->tuoi);
//  }
    void nhap(sinhvien *x){
  	printf("nhap ten sinh vien : ");
  	gets((*x).hoten);
	printf("que quan : ");
	gets((*x).quequan);
	printf("tuoi : ");
	scanf("%d", &(*x).tuoi);
  }
  void in(sinhvien x){
	 printf ("ho ten : %s\nquequan:%s\ntuoi   : %d\n", x.hoten, x.quequan, x.tuoi);
 }
   int main(){
   	int n;
   	printf("so luong sinh vien ");
   	scanf("%d", &n);
 	 sinhvien t[n];
  for(int i = 0; i < n; i++){
	 getchar();
//	t[i]= nhap();
	nhap(&t[i]);
}
 printf("danh sach sinh vien vua nhap : \n");
 for(int i = 0; i < n; i++){
 	     in(t[i]);
 }
return 0;
}

