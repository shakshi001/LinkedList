#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


struct Node
{
    int data;
    Node* next;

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


Node* convertIntoLL(vector<int>&arr)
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

Node*  makeaLL(vector<Node*>&lists)
{
    Node *head = nullptr;
    Node *prevNode = nullptr;
    Node *temp = nullptr;
    for (int i = 0; i < lists.size();i++)
    {
        Node *curr = lists[i];
        if(i==0)
        {
            head = curr;
            //cout << curr->data << endl;
        }
        Node *tempHead = curr;
        //cout << tempHead->data << endl;
       // prevNode->next = tempHead;
       if( i != 0)
       {
          // cout << prevNode->data << endl;
           prevNode->next = tempHead;
       }
       
        while(curr != nullptr)
        {
            temp = curr;
          //  cout << curr->data << endl;
            curr = curr->next;
        }

        prevNode = temp;

    }

    return head;
}

void  trversal(Node* resHead)
{
    while(resHead != NULL)
    {
        cout<<resHead->data<<endl;
        resHead = resHead->next;
    }

    return;
}

Node* sortLL(Node* resHead)
{
    Node* temp = resHead;

    vector<int> arr;
    while(temp != NULL)
    {
        arr.push_back(temp->data);
        temp = temp->next;
    }
    sort(arr.begin(), arr.end());

    // for (int i = 0;i<arr.size();i++)
    // {
    //     cout << arr[i] << endl;
    // }
        int i = 0;
        temp = resHead;
        while (temp != NULL)
        {
            temp->data = arr[i];
            i = i + 1;
            temp = temp->next;
        }

    return resHead;
}
int main()
{
   vector<Node*>lists;
   vector<int> arr1 = {1 , 4 , 5};
   vector<int> arr2 = {1 , 3 , 4};
   vector<int> arr3 = {2 , 6};

   Node *head1 = convertIntoLL(arr1);
   lists.push_back(head1);
   Node *head2 = convertIntoLL(arr2);
   lists.push_back(head2);
   Node *head3 = convertIntoLL(arr3);
   lists.push_back(head3);

//    for (int i = 0; i < lists.size();i++)
//    {
//       Node* curr = lists[i];

//       while(curr != NULL)
//       {
//           cout << curr->data << endl;
//           curr = curr->next;
//       }
//    }

    Node *resHead = makeaLL(lists);
    resHead = sortLL(resHead);
    trversal(resHead);

    return 1;
}