#include<iostream>
#include<vector>
using namespace std;

// delete node by value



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


Node*  convertintoLL(vector<int>&arr)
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

Node* deletethenodebyval(Node* head , int value)
{
    if(head->data == value)
    {
        Node *temp = head;
        head = head->next;
        temp->next = nullptr;
        return head;
    }
    Node *temp = head;
    Node *prev = temp;

    while(temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    Node *nextnode = temp->next;
    prev->next = nextnode;
    temp->next = nullptr;

    return head;
}

void traversal(Node* head)
{
    while(head != NULL)
    {
        cout << head->data << " ";
        head = head->next;
    }

    return;
}
int main()
{
   int val;
   cout << "enter the value " << endl;
   cin >> val;
   vector<int> arr = {1, 2, 3, 4, 5};
   Node *head = convertintoLL(arr);
   // search the node then delete it ;

   head = deletethenodebyval(head, val);
   traversal(head);
}