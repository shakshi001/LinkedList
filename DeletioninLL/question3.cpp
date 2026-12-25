// Delete kth element before

#include<iostream>
#include<vector>
using namespace std;




// create the node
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


// delete the node from tail
Node* deletefromtail(Node* head)
{
    Node* temp = head;

    while(temp->next->next != nullptr)
    {
        temp = temp->next;
    }

    temp->next = nullptr;
    return head;
}

//create the linkedlist
Node* convertintoLL(vector<int>arr)
{
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i=1;i<arr.size();i++)
    {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

// delete from head
Node* deletefromhead(Node* head)
{
    Node *temp = head;
    head = head->next;
    temp->next = nullptr;
    return head;
}
// delete from kth position
Node* Deletefromkthposition(Node* head , int k , int length)
{
    if(k<0 || k>length)
    {
        return NULL;
    }

    if(k==1)
    {
        head = deletefromhead(head);
        return head;
    }
    if (k == length)
    {
        //delete the tail
        head = deletefromtail(head);

    }

    Node* temp = head;
    Node* prev = temp;
    int cnt = 0;

    while(cnt != k-1)
    {
        cnt = cnt + 1;
        prev = temp;
        temp = temp->next;
    }

    Node* nextnode = temp->next;
    prev->next = nextnode;
    temp->next = nullptr;

    return head;
}

int lengthofll(Node* head)
{
    int cnt =  0;
    while(head != NULL)
    {
        cnt = cnt + 1;
        head = head->next;
    }

    return cnt;
}

void traversal(Node* head)
{
    while(head != NULL)
    {
        cout<<head->data<<" ";
        head = head->next;
    }

    return;
}
int main()
{
    int indx;
    cout << "enter the kth position" << endl;
    cin >> indx;
    vector<int>arr = {1 ,2 ,3 ,4 ,5};
    Node* head = convertintoLL(arr);
    int length = lengthofll(head);
    head = Deletefromkthposition(head , indx , length);
    traversal(head);
    return 0;
}
