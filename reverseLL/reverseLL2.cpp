#include<iostream>
#include<vector>
#include<stack>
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
        next = NULL;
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


void traversal(Node* head)
{
    while(head != NULL)
    {
        cout<<head->data;
        head = head->next;
    }

    
}

Node* reverseLL(Node* head)
{
   if(head == NULL || head->next == NULL)
   {
       return head;
   }

   Node *newHead = reverseLL(head->next);
   Node *front = head->next;
   front->next = head;
   head->next = nullptr;
   return newHead;
}
int main()
{
    vector<int>arr = {1 ,2 ,3 ,4};
    Node* head = convertintoLL(arr);
     //traversal(head);
    head = reverseLL(head);
   // cout << "I m head" << head->data << " ";
    traversal(head);

    return 1;
}  

   
