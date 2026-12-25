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


int compareLL(Node* head1, Node* head2)
{
    Node *temp1 = head1;
    Node *temp2 = head2;

    while(temp1 != NULL && temp2 != NULL)
    {
       if(temp1->data != temp2->data)
       {
           return 0;
       }

       temp1 = temp1->next;
       temp2 = temp2->next;
    }

    return 1;
}

Node*  reverseLL(Node* head)
{
    if(head == NULL || head->next == NULL)
        return head;

    Node *newHead = reverseLL(head->next);
    Node *front = head->next;
    head->next = nullptr;
    front->next = head;

    return newHead;
}

int main()
{
   vector<int>arr = {1 , 2};
   Node *head1 = convertIntoLL(arr);
   Node *head2 = reverseLL(head1);

   cout << compareLL(head1, head2) << " ";

   return 1;
}