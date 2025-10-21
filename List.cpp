#include "iostream"
#include "stdlib.h"

using namespace std;

struct Node
{
    int data;
    struct Node *next;
};
typedef struct Node Node;

void CreateList(Node *head)
{
    while (head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }
}                                               /// INSRTION operation in list...
Node *InsrtionFirst(Node *head, int data)
{
    Node *ptr = (Node *)malloc(sizeof(Node));
    ptr->data = data;

    ptr->next = head;
    head = ptr;
    return head;
}
Node *InsrtionEnd(Node *head, int data)
{
    Node *p = head;
    Node *ptr = (Node *)malloc(sizeof(Node));
    ptr->data = data;
    while (p->next != NULL)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = NULL;
    return head;
}
Node *InsrtionBet(Node *head,int data,int index){
    Node *p = head;
    Node *ptr = (Node *)malloc(sizeof(Node));
    ptr->data = data;
    int i = 0;

    while (i != index-1)
    {
        p = p->next;
        i++;
    }
    ptr->next = p->next;
    p->next  = ptr;
    return head;
    
}
Node *InsrtionAfter(Node *head, Node *pre ,int data){
    Node *ptr = (Node *)malloc(sizeof(Node));
    ptr->data = data;

    ptr->next = pre->next;
    pre->next = ptr;
    return head;
}
                                /// DELETION operation in list...
Node *DeleFirst(Node *head){
    Node *D = head;

    head = head->next;
    free(D);
    return head;
}
int main()
{
    Node *head = (Node *)malloc(sizeof(Node));
    Node *second = (Node *)malloc(sizeof(Node));
    Node *third = (Node *)malloc(sizeof(Node));
    Node *fourth = (Node *)malloc(sizeof(Node));
    Node *fiveth = (Node *)malloc(sizeof(Node));

    head->data = 9;
    head->next = second;

    second->data = 10;
    second->next = third;

    third->data = 11;
    third->next = fourth;

    fourth->data = 12;
    fourth->next = fiveth;

    fiveth->data = 13;
    fiveth->next = NULL;
    CreateList(head);
    cout << endl;
    cout << " After insrtion of node.." << " ";
    head = InsrtionFirst(head, 1);
    head = InsrtionFirst(head, 15);
    head = InsrtionFirst(head, 99);
    head = InsrtionFirst(head, 5);
    head = InsrtionEnd(head, 90);
    head = InsrtionEnd(head, 80);
    head = InsrtionBet(head , 45,4);
    head = InsrtionAfter(head , second ,100);
    CreateList(head);
    cout<<endl;
    cout<<" Deletion..."<<" ";
    head = DeleFirst(head);
    CreateList(head);
}
