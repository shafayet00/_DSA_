#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

void insert_tail(Node *&head, Node* &tail,int val)
{
    Node *newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next=newNode;
    tail=tail->next;
}

void print_list(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main()
{
    Node *head = new Node(10);
    Node *a= new Node(20);
    Node *tail = new Node(30);

    head->next=a;
    a->next=tail;

    insert_tail(head, tail, 100);
    insert_tail(head, tail,200);
    insert_tail(head, tail,300);
  

    print_list(head);

    return 0;
}