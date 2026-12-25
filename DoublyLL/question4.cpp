#include<iostream>
#include<vector>

using namespace std;




struct Node
{
    int data;
    Node* next;
    Node *back;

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




Node* deletefrompos(Node* head, int pos, int length)
{
    Node *temp = head;
    if(pos == 1)
    {
        // delete head func
    }

    if(pos == length)
    {
        // delete tail func
    }

    int cnt = 0;
    Node *prev;
    while(pos != cnt)
    {
        cnt = cnt + 1;
        prev = temp;
        temp = temp->next;
    }

    //cout << prev->data << " ";
    Node* node1st = prev->back;
    node1st->next = temp;
    temp->back = node1st;
    prev->next = nullptr;
    prev->back = nullptr;

    delete prev;

    return head;
}



Node* convertintoDLL(vector<int>&arr)
{
    Node *head = new Node(arr[0]);
    Node *prev = head;

    for (int i = 1; i < arr.size();i++)
    {
        Node *temp = new Node(arr[i] , nullptr , prev);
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
    return;
}

int lengthofDLL(Node* head)
{
    Node *temp = head;
    int cnt = 0;

    while(temp != NULL)
    {
        cnt = cnt + 1;
        //cout << temp->data << " ";
        temp = temp->next;
    }

    return cnt;
}
int main()
{

    int pos;
    cout<<"enter the position"<<" ";
    cin>>pos;
    vector<int>arr = {1 ,2 ,3 ,4};
    Node* head = convertintoDLL(arr);
    int length = lengthofDLL(head);
    head = deletefrompos(head, pos, length);
    traversal(head);
    return 1;
}