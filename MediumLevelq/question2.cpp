#include<iostream>
#include<vector>
#include<set>

using namespace std;

// find the starting point from where the loop occurs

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

Node*  formaloop(Node* head, int val)
{
    if(val == 0)
        return head;

  //  Node *loopnode = nullptr;
    Node *temp = head;
    int cnt = 0;

    while(val -1 != cnt)
    {
        cnt = cnt + 1;
        temp = temp->next;
    }

    Node* loopNode = temp;

    temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    Node *lastNode = temp;
    lastNode->next = loopNode;

    return head;
}

Node* startloppNode(Node* head)
{
    Node *temp = head;
    set<Node *> st;

    
    while(temp != NULL)
    {
        if(!st.empty() && st.find(temp) != st.end())
        {
            return temp;
        }

        st.insert(temp);
        temp = temp->next;
    }

    return nullptr;
}
int main()
{
    vector<int>arr = {1};
    Node *head = convertintoLL(arr);
    head = formaloop(head, 0);
    Node *loopNode = startloppNode(head);
    if(loopNode == nullptr)
    {
        cout << "No loop detected" << endl;
    }
    else{
          cout << loopNode->data << endl;
    }

    return 1;
}