#include<iostream>
#include<vector>

using namespace std;


// delete a particular value

struct Node
{
    int data;
    Node *next;
    Node* prev;

    Node(int data1 , Node* next1 , Node* prev1)
    {
        data = data1;
        next = next1;
        prev = prev1;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
        prev = nullptr;
    }
};

Node* convertintoDLL(vector<int>&arr)
{
    Node* head = new Node(arr[0]);
    Node *prev = head;

    for (int i = 1;i<arr.size();i++)
    {
        Node* temp = new Node(arr[i] , nullptr , prev);
        prev->next = temp;
        prev = temp;
    }

    return head;
}

Node* deletetheval(Node* head , int val)
{
    if(head->prev == NULL && head->next == NULL)
        return NULL;
    if (head->data == val)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
        return head;
    }
        Node *temp = head;
    
    while(temp->data != val)
    {
        temp = temp->next;
    }

   if(temp->prev != nullptr && temp->next != nullptr)
   {
         Node *prevNode = temp->prev;
        Node *frontNode = temp->next;
        prevNode->next = frontNode;
        frontNode->prev = prevNode;

       temp->next = nullptr;
       temp->prev = nullptr;
        delete temp;

   }

   if(temp->next == nullptr)
   {
       Node *prevNode = temp->prev;
       prevNode->next = nullptr;
       delete temp;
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
    return;
}
int main()
{
    vector<int> arr = {1, 2, 3, 4};
    int val;
    cout << "enter the value " << " ";
    cin >> val;
    Node *head = convertintoDLL(arr);
    head = deletetheval(head , val);
    traversal(head);
    return 1;
}