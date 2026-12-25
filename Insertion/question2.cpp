#include<iostream>
#include<vector>

using namespace std;

// insert at the end;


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

Node*   insertinend(Node* head, int value)
{
    Node *temp = head;
   // Node *prev = temp;

    while(temp->next != NULL)
    {
        cout << temp->data << endl;
       // prev = temp;
        temp = temp->next;
    }

    cout << temp->data << "i m last" << " ";
    Node *lastnode = new Node(value);
    cout << lastnode->data << " ";
    temp->next = lastnode;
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

void  travseral(Node* head)
{
    while(head != NULL)
    {
       cout << head->data << " ";
        head = head->next;
    }
}
int main()
{
    vector<int> arr = {1, 2, 3};
   Node* head =  convertintoLL(arr);

    int value;
    cout << "enter the value";
    cin >> value;

    head = insertinend(head, value);
    travseral(head);

    return 1;
}