#include<iostream>
#include<vector>
using namespace std;


struct Node{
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

Node* convertintoArr(vector<int>&arr)
{
    Node *head = new Node(arr[0]);
    Node *mover = head;

    for (int i = 1; i < arr.size();i++)
    {
        Node *temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

int lengthLL(Node* head)
{
    Node *temp = head;
    int cnt = 0;

    while(temp != NULL)
    {
        cnt = cnt + 1;
        temp = temp->next;
    }

    return cnt;
}


int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    Node *head = convertintoArr(arr);
    int len = lengthLL(head);
    cout << len;
    return 0;
}
