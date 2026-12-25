#include<iostream>
#include<vector>


using namespace std;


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
    Node *head = new Node(arr[0]);
    Node *mover = head;

    for (int i = 1; i < arr.size();i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

int lengthLL( Node * head)
{
    int cnt = 0;
    while(head != NULL)
    {
        cnt = cnt + 1;
        head = head->next;
    }

    return cnt;
}

void  traversal(Node* head)
{
     while(head != NULL)
    {
        cout << head->data << endl;
        head = head->next;
    }
}

Node* kthNodefunc(Node* temp, int k)
{
    int cnt = 0;
    while(cnt != k-1)
    {
        cnt = cnt + 1;
        temp = temp->next;
    }

    return temp;
}

Node* reverseLL(Node*Head)
{
    Node *temp = Head;
    Node *prev = nullptr;
    while(temp != NULL)
    {
        Node *front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }

    return prev;
}

int main()
{
    vector<int>arr = {1 , 2};
    Node* head =  convertintoLL(arr);
    Node *temp = head;
    int k = 5;
    int len = lengthLL(head)/k;
    Node *prevNode = nullptr;
    while(len > 0)
    {
        int cnt = 0;
        Node *tempHead = temp;
        Node *kthNode = kthNodefunc(temp, k);

        Node *nextNode = kthNode->next;
        kthNode->next = nullptr;

       Node* newNode =  reverseLL(tempHead);
     //  cout << newNode->data << endl;
      // cout << tempHead->data << endl;

       if (head == temp)
       {
           head = newNode;
           cout << "hello head" << head->data << endl;
           prevNode = tempHead;
           tempHead->next = nextNode;
       }
        else
        {
            prevNode->next = kthNode;
            tempHead->next = nextNode;
            prevNode = tempHead;
        }

        temp = nextNode;

        len = len - 1;
    }

    traversal(head);

    return 1;
}