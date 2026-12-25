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



Node*  convertIntoLL(vector<int>&arr)
{
    Node* head = new Node(arr[0]);
    Node *mover = head;

    for(int i=1;i<arr.size();i++)
    {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}


void  traversal(Node* head)
{
    Node *temp = head;

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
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

Node* addsum(Node* head)
{
    int carry = 1;
    Node *temp = head;
    Node *dummyNode = new Node(-1);
    Node *currNode = dummyNode;

    while(temp != NULL)
    {
        int sum = 0;
        sum = sum + temp->data + carry;
        carry = sum / 10;
        Node *newNode = new Node(sum % 10);
        currNode->next = newNode;
        currNode = newNode;
        temp = temp->next;
    }
    
    if(carry)
    {
        Node *newNode = new Node(carry);
        currNode->next = newNode;
        currNode = newNode;
    }

    Node *newHead = reverseLL(dummyNode->next);
    return newHead;
}
int main()
{
    vector<int> arr = {9 , 9};
    Node *head = convertIntoLL(arr);
  //  cout << "done" << head->data << " ";
    head = reverseLL(head);
    head = addsum(head);

    traversal(head);

    return 1;
}