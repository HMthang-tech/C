#include <stdio.h>
#include <stdlib.h>
   struct node{  
    int data;// ô dâta cua node
   	// trong moi node co the luu duoc cac gia tri nhu struct bth
   	struct node *next;// link : luu dia chi
   	// moi node trong linklist deeu dc cap phat dong = malloch
   };
   typedef struct node node;
   void duyet(node *head){// in ra cac node
	while(head != NULL){
		printf("%d ", head->data);
		head = head->next;// head dung dia chi cua o nho sau tro toi data cua bien phia sau
	}
}
  int size(node *head){// dem so luong cac node
  	int cnt = 0;
  	while(head != NULL){
  		cnt++;
		head = head->next;//NEXT : la dia chi ( mui ten ) de head tro toi cac o nho tiep theo
  }
       return cnt;
}
node *makenode(int x){// x la data 
    node *newnode = (node*)malloc(sizeof(node));
    newnode->data = x;
    newnode->next = NULL;
    return newnode;
}
 void dayvao(node **head, int x){
 	node *newnode = makenode(x);
 	newnode->next = (*head);
 	(*head) = newnode;
 }
int main(){
	node*thang;
	dayvao(&thang,1);
	dayvao(&thang,2);
	dayvao(&thang,3);
	dayvao(&thang,4);
	dayvao(&thang,5);
	duyet(thang);
}
