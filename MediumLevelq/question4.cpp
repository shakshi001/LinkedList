#include<iostream>
#include<vector>

using namespace std;

// rotate the linked list;


struct Node
{
    int data;
    Node *next;

    Node(int data1 , Node* next1)
    {
        data = data1;
        next = next1;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};

Node* convertintoLL(vector<int>&arr)
{
    Node* head = new Node(arr[0]);
    Node *mover = head;

    for (int i = 1; i < arr.size();i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}


int lengthofLL(Node* head)
{
    int cnt = 0;

    while(head != NULL)
    {
        cnt = cnt + 1;
        head = head->next;
    }

    return cnt;
}


void traversal(Node* head)
{
    while(head != NULL)
    {
        cout << head->data << endl;
        head = head->next;
    }

    return;
}
Node* rotatefunc(Node* head)
{
    Node *temp = head;

    Node *lastNode = nullptr;
    Node *prevNode = nullptr;
    while(temp->next != NULL)
    {
        prevNode = temp;
        temp = temp->next;
    }
    

    lastNode = temp;
    prevNode->next = nullptr;
    lastNode->next = head;

    return lastNode;
}
int main()
{
    vector<int>arr = {0 , 1 ,2};
    Node *head = convertintoLL(arr);

    int length = lengthofLL(head);
    int k = 4;
    int rotation = k % length;

    while(rotation > 0)
    {
        head = rotatefunc(head);
        rotation = rotation - 1;
    }

    traversal(head);

    return 1;
}