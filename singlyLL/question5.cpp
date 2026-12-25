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
    }
};

Node* convertintoLL(vector<int>&arr)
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

bool search(Node*head , int key)
{
    while(head != NULL)
    {
        if(head->data == key)
            return true;

        head = head->next;
    }

    return false;
}
int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    Node* head = convertintoLL(arr);
    bool ans = search(head , 5);

    if(ans)
    {
        cout << "found";
        cout << endl;
    }
    else
    {
        cout << "Not fount" << endl;
    }

    return 0;
}