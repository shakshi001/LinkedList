// length of the Linked List  in loop

#include<iostream>
#include<vector>
#include<set>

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

Node* formaloop(Node* head , int val)
{
    if(val == 0)
        return head;
    Node *temp = head;
    int cnt = 0;
   // Node *prev;
    cout << "value" << val;
    cout << "cnt" << cnt;
    while(val-1 != cnt)
    {
        cnt = cnt + 1;
        temp = temp->next;
    }

    Node *loopNode = temp;
    cout << loopNode->data << endl;

    temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    Node *lastNode = temp;
    cout << "lastNode" << " " << lastNode->data << endl;

    lastNode->next = loopNode;

    return head;
}


int looplength(Node* head)
{
    Node *temp = head;
    set<Node *> st;
    int cnt = 0;
    Node *loopNode = NULL;

    while(temp != NULL)
    {
        if(!st.empty() && st.find(temp) != st.end())
        {
            loopNode = temp;
            cout << "loopNode data" << loopNode->data << endl;
            break;
            // return cnt;
        }

        cnt = cnt + 1;
        st.insert(temp);
        temp = temp->next;
    }
    if(loopNode == NULL)
    {
        cout << "No loop detected" << endl;
        return 0;
    }
    cout << "length of the loop" << cnt << " ";
    temp = loopNode;
   // cout << loopNode->data << endl;
    int looplength = 0;
    temp = head;
    while(temp != loopNode)
    {
        looplength = looplength + 1;
        temp = temp->next;
    }
    cout << "length of looplength" << looplength << endl;
    return cnt - looplength;
}
int main()
{
    vector<int>arr = {6 , 3 ,7};
    Node *head = convertintoLL(arr);
    head = formaloop(head , 1);
   int length = looplength(head);
   cout << length << " ";

    return 1;
}