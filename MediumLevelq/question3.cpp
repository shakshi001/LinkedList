#include<iostream>
#include<vector>
#include<set>

using namespace std;

// intersection problem 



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

Node*  convertintoLL(vector<int>&arr)
{
    if(arr.size() == 0)
        return NULL;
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

Node* lastnode(Node* head)
{
    Node *temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    return temp;
}


bool intersectionpointLL(Node* head1,Node* head2)
{
    Node *temp1 = head1;
    Node *temp2 = head2;

    set<Node *> st;

    while(temp1 != NULL)
    {
        st.insert(temp1);
        temp1 = temp1->next;
    }

    while(temp2 != NULL)
    {
        if(!st.empty() && st.find(temp2) != st.end())
        {
            cout << temp2->data << endl;
            return 1;
        }
        temp2 = temp2->next;
    }

    return 0;
}
int main()
{
    vector<int>arr1 = {2 , 6 , 4};
    vector<int> arr2 = {1 , 5};
    vector<int> intersect = {};

    Node* head1 = convertintoLL(arr1);
    Node *head2 = convertintoLL(arr2);
    Node *intersectHead = convertintoLL(intersect);

    Node *lastNodeHead1 = lastnode(head1);
    Node *lastNodeHead2 = lastnode(head2);

    lastNodeHead1->next = intersectHead;
    lastNodeHead2->next = intersectHead;

    // Node *temp = head1;
    // while(temp)
    // {
    //     cout << temp->data << endl;
    //     temp = temp->next;
    // }

    // temp = head2;
    //  while(temp)
    // {
    //     cout << temp->data << endl;
    //     temp = temp->next;
    // }

    bool ans = intersectionpointLL(head1, head2);
    if(!ans)
    {
        cout << "No intersection found" << endl;
    }
    else
    {
        cout << "Intersection found" << endl;
    }

    return 1;
}