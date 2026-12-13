#include <stdio.h>
#include <string.h>
   struct sinhvien{
   	   char ten[100];
   	   float toan;
   	   float ly;
   	   float hoa;
   	   char mssv[100];
   };
    typedef struct sinhvien sinhvien;
    sinhvien nhap(){
   	sinhvien t;
   	printf("nhap ten : ");
   		 gets(t.ten);
   		  printf("nhap msvv: ");
   		  gets(t.mssv);
   		   printf("nhap diem toan : ");
   		   scanf("%f",&t.toan);
   		    printf("nhap diem ly : ");
   		    scanf("%f",&t.ly);
   		     printf("nhap diem hoa : ");
   		     scanf("%f",&t.hoa);
   		     return t;
   }
   void in(sinhvien x){
   	   printf("\n--------thong tin sinh vien -----------");
   		printf("\nho ten sinh vien : %s\n",x.ten);
	   	printf("\nmssv : %s\n",x.mssv);
	   	printf("\ndiem toan : %.2f\n",x.toan);
	   	printf("\ndiem ly : %.2f\n",x.ly);
	   	printf("\ndiem hoa : %.2f\n",x.hoa);
	   	printf("\ndiem tong 3 mon toan ly hoa  : %.2f", x.toan + x.hoa + x.ly);
   }
   void timkiem(char name[], sinhvien a[], int n ){
   	int found =0;
   	for(int i=0; i < n; i++){
   		if(strcmp(name,a[i].ten)==0){
   			in(a[i]);
   			found = 1;
		   }
	   }
	  if(!found){
	  	printf("khong tim thay sinh vien nao");
	   }
   }
   void sort(sinhvien a[],int n){
   	    for(int i =0; i < n; i++){
   	    	for(int j = i +1; j < n-1-i;j++){
   	    		if()
			   }
		   }
   }
   int main(){
   	int n;
   	char name[100];
   	printf("nhap ten sinh vien can tim ");
   	gets(name);
   	scanf("%d", &n);
   	sinhvien thang[n];
   	for(int i =0; i< n; i++){
   		getchar();
   		thang[i]=nhap();
	   }
	   timkiem(name,thang,n);
   }
