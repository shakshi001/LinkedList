#include<iostream>
#include<vector>

using namespace std;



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

Node* revmoveduplicateinDLL(Node* head)
{
    Node *temp = head;
    Node *prevNode = nullptr;

    while(temp != NULL)
    {
        if(prevNode!=NULL && prevNode != temp && prevNode->data == temp->data )
        {
            Node *targetNode = prevNode;
            if(prevNode->back == NULL)
            {
                delete targetNode;
                prevNode = temp;
                prevNode->back = nullptr;
                head = prevNode;
            }
            else
            {
                Node* previousNode = targetNode->back;
                Node *nextNode = targetNode->next;

                previousNode->next = nextNode;
                nextNode->back = previousNode;

                delete targetNode;
            }
        }

        prevNode = temp;
        temp = temp->next;
    }

    return head;
}
int main()
{
    vector<int> arr = {1 , 1 , 1, 1 , 2};
    Node* head = convertintoDLL(arr);

    head = revmoveduplicateinDLL(head);
    traversal(head);

    return 1;
}