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
    if(arr.size() == 0)
        return NULL;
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

void traversal(Node* head)
{
    if(head == NULL) 
    {
        cout << "its null" << endl;
        return;
    }
    while(head != NULL)
    {
        cout << head->data << endl;
        head = head->next;
    }

    return;
}

Node* sorttheLL(Node* head1, Node* head2)
{
    if(head1 == NULL && head2 == NULL)
        return NULL;

    if(head1 == NULL)
        return head2;

    if(head2 == NULL)
        return head1;

    
    Node* temp1 = head1;
    Node *temp2 = head2;
    Node *dummyNode = new Node(-1);
    Node *currNode = dummyNode;

    while(temp1 != NULL && temp2 != NULL)
    {
       if(temp1->data == temp2->data)
       {
           Node *newNode = new Node(temp1->data);
           currNode->next = newNode;
           currNode = newNode;
           Node *newNode2 = new Node(temp2->data);
           currNode->next = newNode2;
           currNode = newNode2;

           temp1 = temp1->next;
           temp2 = temp2->next;
       }
       else if(temp1->data > temp2->data)
       {
           Node *newNode = new Node(temp2->data);
           currNode->next = newNode;
           currNode = newNode;
           temp2 = temp2->next;
       }
       else if(temp2->data > temp1->data)
       {
           Node *newNode = new Node(temp1->data);
           currNode->next = newNode;
           currNode = newNode;
           temp1 = temp1->next;
       }
    }

    while(temp1 != NULL)
    {
        Node* newNode = new Node(temp1->data);
        currNode->next = newNode;
        currNode = newNode;
        temp1 = temp1->next;
    }

    
    while(temp2 != NULL)
    {
        Node* newNode = new Node(temp2->data);
        currNode->next = newNode;
        currNode = newNode;
        temp2 = temp2->next;
    }
    currNode->next = NULL;
    return dummyNode->next;
}
int main()
{
    vector<int> arr1 = {};
    vector<int> arr2 = {0};
    Node *head1 = convertintoLL(arr1);
    Node *head2 = convertintoLL(arr2);

    Node *resHead = sorttheLL(head1, head2);

    traversal(resHead);

    return 1;
}