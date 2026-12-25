#include<iostream>
#include<vector>

using namespace std;


// insertion in head
struct Node
{
    int data;
    Node *next;
    Node* back;

    Node(int data1 , Node* next1 , Node* back1)
    {
        data = data1;
        next = next1;
        back = back1;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

Node* convertintoDLL(vector<int>&arr)
{
    Node* head = new Node(arr[0]);
    Node *prev = head;

    for (int i = 1; i < arr.size();i++)
    {
        Node *temp = new Node(arr[i]);
        prev->next = temp;
        prev = temp;
    }

    return head;
}

Node *insertintohead(Node *head, int val)
{
    Node* temp = new Node(val);
    temp->next = head;
    head->back = temp;

    return temp;
}

void  traversal(Node* head)
{
    Node *temp = head;

    while(temp != NULL)
    {
       // cout << temp->data << " ";
        temp = temp->next;
    }

}
int main()
{
    vector<int> arr = {1, 2, 3, 4};
    int val;
    cout << "enter the value" << " ";
    cin >> val;
    Node *head = convertintoDLL(arr);
    head = insertintohead(head , val);
    cout << head->data << " ";
      traversal(head);
    return 1;
}