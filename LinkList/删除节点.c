//
// Created by Lenovo on 2026/5/5.
//
#include <stdio.h>
#include <stdlib.h>

// 定义链表节点结构
struct Node {
    int data;
    struct Node* next;
};

struct Node* head; // 全局变量，指向链表头

// 函数声明
void Insert(int data);
void Print();
void Delete(int n);

void Insert(int data) {
    struct Node* temp1 = (struct Node*)malloc(sizeof(struct Node));
    temp1->data = data;
    temp1->next = NULL;

    if (head == NULL) {
        head = temp1;
        return;
    }

    struct Node* temp2 = head;
    while (temp2->next != NULL) {
        temp2 = temp2->next;
    }
    temp2->next = temp1;
}
// 打印链表所有元素
void Print() {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void Delete(int n) {
    struct Node* temp1 = head;

    // 情况 1：如果删除的是第一个节点 (n=1)
    if (n == 1) {
        head = temp1->next; // 将 head 指向第二个节点
        free(temp1);        // 释放第一个节点的内存
        return;
    }

    // 情况 2：删除中间或末尾的节点
    // 循环 n-2 次，让 temp1 指向第 n-1 个节点
    for (int i= 0; i < n - 2; i++) {
        temp1 = temp1->next;
    }

    // temp1 现在指向第 n-1 个节点
    struct Node* temp2 = temp1->next;      // temp2 指向第 n 个节点（我们要删除的节点）
    temp1->next = temp2->next;             // 将第 n-1 个节点的 next 指向第 n+1 个节点
    free(temp2);                           // 释放第 n 个节点的内存
}
int main() {
    head = NULL; // 初始化空链表

    // 构建链表：2 -> 4 -> 6 -> 5
    Insert(2);
    Insert(4);
    Insert(6);
    Insert(5);

    Print();

    int n;
    printf("Enter a position to delete: "); // 输入要删除的位置
    scanf("%d", &n);

    Delete(n); // 执行删除

    Print();

    return 0;
}