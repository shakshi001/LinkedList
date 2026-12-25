//Convert array to Linked list 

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


Node* convertIntoarr(vector<int>&arr)
{
    Node * head = new Node(arr[0]);
    Node *mover = head;
    for (int i = 1; i < arr.size();i++)
    {
        Node *temp = new Node(arr[i]);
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
int main()
{
    vector<int> arr = {1, 2, 3, 4};
    Node *head = convertIntoarr(arr);
    traversal(head);

    return 0;
}