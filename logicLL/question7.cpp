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


Node* middleofLL(Node* head , int length)
{
    Node *temp = head;
    int mid = (length / 2) + 1;
  //  cout << mid << " ";
  //  cout << length << " ";
    int cnt = 0;
    Node *prev = temp;
    while(cnt != mid)
    {
        cnt = cnt + 1;
        prev = temp;
        temp = temp->next;
    }

    //cout << prev->data << " ";
    return prev;
}


int main()
{
    vector<int> arr = {1, 2, 3, 4, 5 , 6};
    Node* head = convertIntoLL(arr);
    int length = lengthLL(head);
    head = middleofLL(head , length);

    traversal(head);
    return 1;
}