#include <stdio.h>
#include <string.h>
   struct sinhvien{
   	   char ten[100];
   	   char lop[100];
   	   float toan;
   	   float ly;
   	   float hoa;
   	   char mssv[100];
   };
   typedef struct sinhvien SV;
    SV nhap(){
   	SV t;
   	printf("nhap ten : ");
   		 gets(t.ten);
//   		  printf("nhap msvv: ");
//   		  gets(t.mssv);
//   		   printf("nhap diem toan : ");
//   		   scanf("%f",&t.toan);
//   		    printf("nhap diem ly : ");
//   		    scanf("%f",&t.ly);
//   		     printf("nhap diem hoa : ");
//   		     scanf("%f",&t.hoa);
   		     return t;
   }
   int main(){
   	int n,i;
   	printf(" nhap so luong sinh vien :");
   	 scanf("%d", &n);
     sinhvien x[n];
   	for( i = 0; i < n; i++){
  	   	getchar();
//   	   x[i]=nhap();
   		 printf("nhap ten : ");
   		 gets(x[i].ten);
   		  printf("nhap lop : ");
   		  gets(x[i].lop);
   		  printf("nhap mssv :");
   		  gets(x[i].mssv);
   		   printf("nhap diem toan : ");
   		   scanf("%f",&x[i].toan);
   		    printf("nhap diem ly : ");
   		    scanf("%f",&x[i].ly);
   		     printf("nhap diem hoa : ");
   		     scanf("%f",&x[i].hoa);
	   }
//	   for( i = 0; i < n; i++){
//	   	printf("ho ten sinh vien : %s\n",x[i].ten);
//	   	printf("lop : %s\n",x[i].lop);
//	   	printf("diem toan %.2f\n",x[i].toan);
//	   	printf("diem ly  %.2f\n",x[i].ly);
//	   	printf("diem hoa %.2f\n",x[i].hoa);
//	   	printf("diem tong 3 mon toan ly hoa  : %.2f", x[i].toan + x[i].hoa + x[i].ly);
//	   	printf("\n");
//	   }
	printf("\n+------------+--------------------------------+----------+\n");
    printf("| Ma SV      | Ho ten                         | Diem TB  |\n");
    printf("+------------+--------------------------------+----------+\n");

    for (int i = 0; i < n; i++) {
        printf("| %-10s | %-30s | %8.2f |\n", x[i].mssv, x[i].ten,x[i].toan + x[i].hoa + x[i].ly);
    }
    printf("+------------+--------------------------------+----------+\n");
	  // }
//	  // printf("%s %s\n%.2f %.2f %.2f \t %.2f ",x.ten, x.lop, x.toan, x.ly,x.hoa, x.toan + x.hoa + x.ly);
//     sinhvien x;
//     strcpy(x.ten, "hoang minh thang ");
//     strcpy(x.lop, " qtm 1");
//     printf("%s\n%s", x.lop,x.ten);
   
}
