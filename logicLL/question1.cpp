#include<iostream>
#include<vector>
using namespace std;




struct Node{
    int data;
    Node *next;

    Node(int data1 , Node* next1)
    {
        data1 = data;
        next1 = next;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
    }
};


void  traversal(Node* head)
{
    Node *temp = head;

    while(temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

}

Node*  convertInoLL(vector<int>&arr)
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
Node* deletethenth(Node* head , int n , int length)
{
   if(n < 0 || n>length)
   {
       return nullptr;
   }

   Node *prev;
   Node *temp = prev;
   int cnt = 0;
   while(cnt != n-1)
   {
       cnt = cnt + 1;
       prev = temp;
       temp = temp->next;
   }

   Node *nextnode = temp->next;
   prev->next = nextnode;
   temp->next = NULL;
   delete temp;

   return head;
}

Node* reverseLL(Node* head)
{
    if(head == NULL || head->next == NULL)
        return head;

    Node *newHead = reverseLL(head->next);
    Node* front = head->next;
    front->next = head;
    head->next = NULL;
    return newHead;
}
int main()
{
    int n ;
    cout<<" enter the nth position"<<endl;
    cin >> n;

    // for now we taking length as arr.size() but you should calculate by trversal

    vector<int>arr = {1 ,2 ,3 ,4 , 5};
    int length = arr.size();
    Node* head = convertInoLL(arr);
    head = reverseLL(head);
    head = deletethenth(head, n , length);
    head = reverseLL(head);
    traversal(head);
    return 1;
}