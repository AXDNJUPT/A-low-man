#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    char date;
    struct node *next;
} node;

node *p, *head, *q;
int n;                //数据元素个数
int m = sizeof(node); //固定node长度

void buildlink(){
    int i;
    head = (node*)malloc(m);
    p = head;
    p->date = 'a';  // 第一个节点存储 'a'
    
    // 创建从 'b' 到 'z' 的节点
    for(i = 1; i < 26; i++){
        p->next = (node*)malloc(m);
        p = p->next;
        p->date = i + 'a';  // 正确计算字符
    }
    p->next = NULL;  // 最后一个节点指向 NULL
}

void prinklink(){
    p = head;
    // 遍历整个链表直到末尾
    while(p != NULL){
        printf("%c ", p->date);
        p = p->next;
    }
    printf("\n");
}

int main(){
    buildlink();
    prinklink();
    return 0;
}