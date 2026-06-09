//
// Created by Lenovo on 2026/5/3.
//
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
struct Node* head = NULL;
/*
 * 在指定位置 n 插入数据 data
 * n = 1 表示插在头部
 * n = 2 表示插在第二个位置，以此类推
 */
void Insert(int data,int n) {
    // 1. 创建新节点并分配内存
    struct Node* temp1 = (struct Node*)malloc(sizeof(struct Node));
    // 2.检查内存是否分配成功
    if (temp1 == NULL) {
        printf("Error: Memory allocation failed\n");
        return;
    }
    temp1->data = data;
    //. 情况一：如果插在第一个位置 (Head Insertion)
    if (n == 1) {
        temp1->next = head;// 新节点指向旧的头
        head = temp1;// 更新头指针指向新节点
        return;
    }
    // 3. 情况二：插在中间或末尾
    // 我们需要找到第 n-1 个节点
    struct Node* temp2 = head;
    // 循环走到第 n-1 个节点
    // 注意：这里循环 n-2 次，因为 temp2 初始指向第 1 个节点
    for (int i=0; i < n-2; i++) {
        // 安全检查：防止 n 超出链表当前长度导致崩溃
        if (temp2 == NULL) {
            printf("Error: Position %d is out of bounds.\n", n);
            free(temp1); // 释放刚才申请的无效节点
            return;
        }
        temp2 = temp2->next;
    }
    // 此时 temp2 指向第 n-1 个节点
    // 执行标准的插入操作：先连后，再连前
    temp1->next = temp2->next;
    temp2->next =temp1;
}
// 打印链表函数
void Print() {
    struct Node* temp = head;
    printf("List is: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;//指针后移，遍历链表
    }
    printf("\n");
}
int main() {

    head = NULL; // 空链表

    Insert(2, 1); // List: 2
    Print();

    Insert(3, 2); // List: 2, 3 (插在末尾)
    Print();

    Insert(4, 1); // List: 4, 2, 3 (插在头部)
    Print();

    Insert(5, 2); // List: 4, 5, 2, 3 (插在第2个位置)
    Print();

    return 0;
}









