//head 传参  头插法是把新数据挤到最前面
// Created by Lenovo on 2026/5/2.
//创建一个单向链表，并在链表的头部不断插入新数据，每插入一次就打印当前的链表状态。
#include <stdio.h>
#include <stdlib.h>

//结构体定义
struct Node {
    int data;
    struct Node* next;
};

//函数声明，传参形式 函数名+参数+返回值类型
void Insert(struct Node** head_ref,int x);
void Print(struct Node* head);

/*struct Node* 是一个指向节点的指针，
 *struct Node** 是一个指向指针的指针。
head_ref 是变量名，理解为"头指针的地址".

struct Node* head：这里只需要一级指针。
因为打印函数只需要知道链表从哪里开始（即头指针的值），
然后顺着链表往下读即可，不需要修改头指针本身的指向。

用 **（双指针）是为了在函数内部修改外部的指针变量。
用 *（单指针）只是为了读取或使用指针指向的数据。*/

void Insert(struct Node** head_ref,int x) {
    struct Node* temp =(struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = *head_ref;
    *head_ref = temp;
}
/*申请内存。创建一个新节点（动态分配）
把用户输入的值放进去，给新节点（temp）填上数据;
让新节点（temp）的 next 指针，指向当前的头节点
里的 *head_ref 其实就是旧的 head;
修改 head 指针，直接修改head变量,让它指向新节点（temp）; */

void Print(struct Node*head) {
    struct Node* temp = head;// 使用临时指针遍历，保护 head 不被移动
    printf("List is: ");
    while(temp != NULL) {
        printf("%d ",temp->data);
        temp = temp->next;
        //让 temp 这个指针，扔旧换新，跳到下一个新节点去。
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;//空链表
    int n,x;
    printf("How many numbers?\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++) {
        printf("Enter the number \n");
        scanf("%d",&x);
        Insert(&head,x);
        //&取地址符，传入head地址，Insert函数要修改head指针本身
        Print(head);
        //传入 head 的值，Print 只需要读取链表
    }
    return 0;
}




