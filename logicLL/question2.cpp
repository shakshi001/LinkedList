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


Node* sortLL(Node* head)
{
    int cnt1 = 0;
    int cnt2 = 0;
    int cnt0 = 0;
    Node *temp = head;
    while(temp != NULL)
    {
        if(temp->data == 0)
        {
            cnt0 = cnt0 + 1;
        }
        else if(temp->data == 1)
        {
            cnt1 = cnt1 + 1;
        }
        else if(temp->data == 2)
        {
            cnt2 = cnt2 + 1;
        }

        temp = temp->next;
    }

    temp = head;
    while(cnt0 != 0 && temp != NULL)
    {
        temp->data = 0;
        cnt0 = cnt0 -1;
        temp = temp->next;
    }

    while(cnt1 !=  0 && temp != NULL)
    {
        temp->data = 1;
        cnt1 = cnt1 - 1;
        temp = temp->next;
    }

    while(cnt2 != 0 && temp != NULL)
    {
        temp->data = 2;
        cnt2 = cnt2 - 1;
        temp = temp->next;
    }

    return head;
}
int main()
{
    vector<int>arr = {1 , 0 , 2 , 0 ,1};
    Node* head = convertIntoLL(arr);

    head = sortLL(head);

    traversal(head);

    return 1;
}