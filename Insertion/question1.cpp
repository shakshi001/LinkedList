#include<iostream>
#include<vector>
using namespace std;




struct Node
{
    int data;
    Node* next;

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
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

Node* insertioninhead(Node* head , int value)
{
    Node* newhead = new Node(value);
    newhead->next = head;
    return newhead;
}

void traversal(Node* head)
{
    while(head != NULL)
    {
        cout<<head->data;
        head = head->next;
    }

    
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    Node* head = convertintoLL(arr);

    int value;
    cout<<"enter the value";
    cin>>value;

    // insert into head;
    head = insertioninhead(head , value);
    traversal(head);
    return 1;
}
