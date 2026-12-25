#include<iostream>
#include<vector>

using namespace std;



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

void  traversal(Node* head)
{
    Node *temp = head;

    while(temp != NULL)
    {
       cout << temp->data << " ";
        temp = temp->next;
    }

}

Node*  insertintail(Node* head , int val)
{
    Node *lastnode = new Node(val);
    Node *temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = lastnode;
    lastnode->back = temp;

    return head;
}
// delete from tail
int main()
{
    vector<int> arr = {1, 2, 3, 4};
    int val;
    cout << "enter val";
    cin >> val;
    Node *head = convertintoDLL(arr);
    head = insertintail(head , val);
    traversal(head);

    return 1;
}