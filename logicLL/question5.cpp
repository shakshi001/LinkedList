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


Node* reverseLL(Node* head)
{
   if(head == NULL || head->next == NULL)
   {
       return head;
   }

   Node *newHead = reverseLL(head->next);
   Node *front = head->next;
   front->next = head;
   head->next = nullptr;
   return newHead;
}
Node* add2Numbers(Node* head1, Node* head2)
{
    Node *temp1 = head1;
    Node *temp2 = head2;

    Node *dummyNode = new Node(-1);
    Node *currNode = dummyNode;
    int carry = 0;

    while(temp1 != NULL || temp2 != NULL)
    {
        int sum = carry;

        if(temp1)
        {
            sum = sum + temp1->data;
        }

        if(temp2)
        {
            sum = sum + temp2->data;
        }



        int digit = sum % 10;
        carry = sum / 10;
        Node *newNode = new Node(digit);
        currNode->next = newNode;
        currNode = newNode;
        if(temp1!= NULL)
        {
            temp1 = temp1->next;
        }
        if(temp2 != NULL)
        {
            temp2 = temp2->next;
        }
    }

    if(carry)
    {
        Node *newNode = new Node(carry);
        currNode->next = newNode;
        currNode = newNode;
    }

    Node *newHead = reverseLL(dummyNode->next);
    return newHead;
}
int main()
{
    vector<int> arr1 = {9 , 9 , 9 , 9, 9,9};
    vector<int> arr2 = {9 , 9 , 9 , 9};
    Node *head1 = convertIntoLL(arr1);
    Node *head2 = convertIntoLL(arr2);

    Node *res = add2Numbers(head1, head2);
    traversal(res);

    return 0;
}