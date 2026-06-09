//
// Created by Lenovo on 2026/5/6.
//
#include <stdio.h>
#include <stdlib.h>

// 1. 定义链表节点结构
struct Node {
    int data;
    struct Node* next;
};

// 函数声明
struct Node* Insert(struct Node* head, int data);
void PrintReverse(struct Node* p); //  对应 PPT 中的递归打印函数

int main() {
    // 必须初始化为 NULL
    struct Node* head = NULL;

    // 构建链表
    // 注意：Insert 是头插法，所以输入 2, 6, 5, 4
    // 内存中链表顺序实际为：4 -> 5 -> 6 -> 2
    head = Insert(head, 2);
    head = Insert(head, 6);
    head = Insert(head, 5);
    head = Insert(head, 4);

    printf("List is: ");
    // 递归打印函数
    PrintReverse (head);
    return 0;
}

// 在链表头部插入节点 (辅助函数，用于构建测试数据)
struct Node* Insert(struct Node* head, int data) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = data;
    temp->next = head;
    return temp;
}
/*  Print 函数 逻辑：
1. 如果 p 是 NULL，说明到了链表末尾，打印换行并返回。
2. 打印当前节点的数据。
3. 递归调用自己，传入下一个节点的地址。*/


void PrintReverse(struct Node* p) {
if (p == NULL) return;

// 先递归
PrintReverse(p->next);

// 后打印
printf("%d ", p->data);
}

/*  Print 函数 逻辑：
1. 如果 p 是 NULL，说明到了链表末尾，打印换行并返回。
2. 打印当前节点的数据。
3. 递归调用自己，传入下一个节点的地址。*/

/*void Print(struct Node* p) {
    //p 临时的指针变量，用来充当 当前正在访问的节点。
    if (p == NULL) {// 递归触底条件
        printf("\n");
        return;
    }
    // 打印当前数据
    printf("%d ", p->data);
    // 递归调用下一个节点 下一次调用时，p 就会接收下一个节点的地址。
    Print(p->next);
}*/