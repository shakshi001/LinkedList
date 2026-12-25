#include<iostream>
#include<vector>

using namespace std;


// insert at the given position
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


Node* insertintopos(Node* head , int pos , int length)
{
    if(pos < 0 || pos>length)
        return NULL;

    if(pos == 1)
    {
        // insert into head;
    }

    if(pos == length)
    {
        // insert into tail
    }

    int cnt = 0;
    Node *temp = head;
    Node *prevNode = temp;

    while(cnt != pos-1)
    {
        cnt = cnt + 1;
        prevNode = temp;
        temp = temp->next;
    }

    // take value from the user
    Node *posNode =  new Node(10);
    prevNode->next = posNode;
    posNode->next = temp;

    return head;
}
Node* convertintoLL(vector<int>&arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;

    for (int i = 1;i<arr.size();i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

void  traversal(Node* head)
{
    while(head != NULL)
    {
       cout << head->data << " ";
        head = head->next;
    }
}

int lengthofll(Node* head)
{
    int cnt =  0;
    while(head != NULL)
    {
        cnt = cnt + 1;
        head = head->next;
    }

    return cnt;
}
int main()
{
    int pos;
    cout<<"enter the position where you want to insert";
    cin >>pos;

    vector<int> arr = {1, 2, 3, 3, 4};
    Node *head = convertintoLL(arr);
    int length = lengthofll(head);
    head = insertintopos(head , pos , length);
    traversal(head);

    return 1;
}