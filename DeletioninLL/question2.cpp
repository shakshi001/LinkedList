// delete from tail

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
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

Node* Deletefromtail(Node* head)
{
    if (head == NULL)
        return NULL;
    if (head->next == NULL)
        return NULL;

    Node* temp = head;

    while(temp->next->next != NULL)
    {
        //cout << temp->data << " ";
        temp = temp->next;
    }

    temp->next = NULL;
    return head;
}

void traversal(Node* head)
{
    while(head != NULL)
    {
        cout << head->data << endl;
        head = head->next;
    }
    return;
}
int main()
{
    vector<int> arr = {1, 2, 3, 4};
    Node* head = convertintoLL(arr);
    head = Deletefromtail(head);
    //cout << head->data << " ";
    traversal(head);

    return 0;
}