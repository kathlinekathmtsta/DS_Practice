//
// Created by Lenovo on 2026/5/5.
//

#include <stdio.h>
#include <stdlib.h>
// 定义链表节点结构
struct Node{
    int data;
    struct Node* next;
};
//  函数声明
struct Node* Insert(struct Node* head, int data);
void Print(struct Node *head);
struct Node* Reverse(struct Node* head);

int main() {
    struct Node* head = NULL;// 定义局部变量 head，初始为空
    // 构建链表：2 -> 4 -> 6 -> 8
    head = Insert(head,2);
    head = Insert(head, 4);
    head = Insert(head, 6);
    head = Insert(head, 8);
    printf("Original list: ");
    Print(head);
    // 执行反转，并更新 head 指针
    head = Reverse(head);

    printf("Reversed list: ");
    Print(head);

    return 0;

}

//在链表头部插入节点 这里采用头插法
struct Node* Insert(struct Node* head, int data) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    //强制类型转换看作是一个Node类型的指针 申请内存 计算Node结构体大小
    temp->data = data;
    temp->next = head;
    return temp;
}
// 打印链表
void Print(struct Node* head) {
    struct Node* temp = head;
    while(temp != NULL) {
        printf("%d ", temp->data);  //数据
        temp = temp->next;  //遍历
    }
    printf("\n");
}
//反转链表的核心函数 (迭代法)
struct Node* Reverse(struct Node* head) {
    struct Node *current, *prev, *next;
    current = head; // 当前节点指向头节点
    prev = NULL;    // 前一个节点初始化为空
    while(current != NULL) {
        next = current->next;   // 1. 暂存下一个节点 (防止断链后迷路)
        current->next = prev;   // 2. 反转箭头：指向前一个节点
        prev = current;         // 3. 指针前移：prev 移到当前节点
        current = next;         // 4. 指针前移：current 移到下一个节点
    }
    head = prev;    // 循环结束时，current 为 NULL，prev 指向新的头节点
    return head;    // 返回新的头节点
}

