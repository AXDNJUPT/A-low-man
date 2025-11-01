#include <stdio.h>
#include <stdlib.h>


typedef struct node{
  char date;
  struct node *next;
}node;

node *p,*head,*q;
int n;                //数据元素个数
int m=sizeof(node);   //固定一个node长度

void buildlink(){
  int i;
  head=(node*)malloc(m);
  p = head;
//  p->date = 'a';  // 第一个节点存储 'a'
  for(i=1;i<26;i++){
    p->date=i +'a'-1;
    p->next=(node*)malloc(m);
    p=p->next;
  }
  p->date = 'z';
  p->next=NULL;
}


void printlink(){
  p=head;
  while(p){
    printf("%c",p->date);
    p=p->next;
  }
  printf("\n");
}

int main(){
  buildlink();
  printlink();
  return 0;
}


//经验：
//1.链表首或尾需要处理，
//2.内存泄漏：每个节点都被正确赋值，每个新分配的节点都通过 p->next 链接到链表中