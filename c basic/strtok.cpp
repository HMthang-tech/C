#include <stdio.h>
#include <string.h>
#include <ctype.h>
     int main(){
     	char c[] = "anh thang,dz;123";
     	char *token = strtok(c," ,");// strok(str,"delim") str: chuoi can tach ; ki tu can tach
     	while(token != NULL){// can vong lap vi tach chuoi
     	printf("%s\n", token);
     	token = strtok(NULL, " ,");//tach toi null = end
     	//COPY
    	char d[] = "anh thang 123";
//     	strcpy(d,c);
//     	printf("%s\n", d);
      // HAM NOI 2 CHUOI 
    strcat(c, " ");
    strcat(c,d);
    printf("%s\n",c);
	 }
}
