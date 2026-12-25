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


int lengthLL(Node* head)
{
    int cnt = 0;
    while(head != NULL)
    {
        cnt = cnt + 1;
        head = head->next;
    }

    return cnt;
}

int  compareLL(Node* head)
{
   Node* temp = head;

   vector<int> arr;
   int length = lengthLL(head)/2;
   cout << length << " ";
   int cnt = 0;
   while(cnt != length)
   {
       cnt = cnt + 1;
       arr.push_back(temp->data);
       temp = temp->next;
   }

   int i = arr.size() - 1;

   for (int i = 0; i < arr.size();i++)
   {
       cout << arr[i] << " ";
   }
       while (temp != NULL)
       {
           if (i >= 0)
           {
               if (temp->data != arr[i])
               {
                   return 0;
               }
           }
           else if(temp != NULL && i < 0)
           {
               return 0;
           }

           i--;
           temp = temp->next;
       }

   return 1;
}

int main()
{
    vector<int> arr = {1, 2 , 2 , 1 , 6};
    Node* head =  convertIntoLL(arr);
   cout << compareLL(head) << " ";
    return 1;
}