#include<iostream>
#include<vector>

using namespace std;




// delete all the occurances of target Node

struct Node
{
    int data;
    Node *next;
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

Node*  deleteoccuranceofDLL(Node* head , int target)
{
    Node *temp = head;

    while(temp != NULL)
    {
        if(temp->data == target && temp->back == NULL && temp->next == NULL)
        {
            delete temp;
            return NULL;
        }
        else if(temp->data == target && temp->back == NULL && temp->next != NULL)
        {
            Node *targetNode = temp;
            temp = temp->next;
            temp->back = nullptr;
            head = temp;
            delete targetNode;
            continue;
        }
        else if(temp->data == target && temp->back != NULL && temp->next == NULL)
        {
            Node *prevNode = temp->back;
            Node *targetNode = temp;
            prevNode->next = nullptr;
            delete targetNode;
            break;
        }
        else if(temp->data == target && temp->back != NULL && temp->next != NULL)
        {
            Node *prevNode = temp->back;
            Node *nextNode = temp->next;
            Node *targetNode = temp;

            prevNode->next = nextNode;
            nextNode->back = prevNode;
            delete targetNode;
            temp = prevNode;
        }
        

        temp = temp->next;
    }

    return head;
}



void traversal(Node* head)
{
    if(head == NULL) 
    {
        cout << "its null" << endl;
        return;
    }
    while(head != NULL)
    {
        cout << head->data << endl;
        head = head->next;
    }

    return;
}
Node* convertintoDLL(vector<int>&arr)
{
    Node *head = new Node(arr[0]);
    Node *prev = head;

    for (int i = 1; i < arr.size();i++)
    {
        Node *temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp;
    }

    return head;
}

int main()
{
    vector<int> arr = {7 , 7 , 7 };
    Node *head = convertintoDLL(arr);
    // traversal(head);
    int target = 7;

    head = deleteoccuranceofDLL(head , target);
    traversal(head);

    return 1;
}