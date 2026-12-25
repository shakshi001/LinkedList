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

Node* segragation(Node* head)
{
    Node *temp = head;
    vector<int> arr;
    int i = 0;

    while(temp != NULL && temp->next != NULL)
    {
       // cout << temp->data<<" ";
        arr.push_back(temp->data);
        temp = temp->next->next;
    }
    if(temp != NULL)
    {
        arr.push_back(temp->data);
    }
    temp = head->next;
   // cout << temp->data << " ";
    while(temp != NULL && temp->next != NULL)
    {
      //  cout << temp->data << " ";
        arr.push_back(temp->data);
        temp = temp->next->next;
    }
    if(temp != NULL)
    {
        arr.push_back(temp->data);
    }



    temp = head;
    while(temp != NULL && i<arr.size())
    {
        temp->data = arr[i];
        i = i + 1;
        temp = temp->next;
    }

    return head;
}

int main()
{
    vector<int> arr;
    arr = {2 , 1 , 3 , 5 , 6 , 4 ,7};

    Node* head = convertIntoLL(arr);
    head = segragation(head);
   // cout << head->data << " ";
    traversal(head);

    return 1;
}