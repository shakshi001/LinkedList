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


int main()
{
    vector<int> arr = {1, 2, 3, 4, 5};
    Node *head = new Node(arr[3]);
    cout << head->data << " ";
}