// segregate the even and odd indcies 
// optimized version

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

Node* segragation(Node* head)
{
    if(head == NULL || head->next == NULL)
        return head;
    Node* odd = head;
    Node *even = head->next;
    Node* evenHead = head->next;
    Node *oddHead = head;

    while(even != NULL && even->next != NULL)
    {
        odd->next = odd->next->next;
        even->next = even->next->next;

        // because the odd and even next already pointing to next
        odd = odd->next;
        even = even->next;
    }

    odd->next = evenHead;
   // even->next = nullptr;

    return oddHead;
}

int main()
{
    vector<int> arr;
    arr = {2 , 1 , 3 , 5 , 6 , 4 ,7};

    Node* head = convertIntoLL(arr);
    head = segragation(head);
   // cout << head->data << " ";
    traversal(head);

    return 1;
}