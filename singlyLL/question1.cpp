#include<iostream>
#include<vector>
using namespace std;




struct Node
{
    public:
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
    }
};
int main()
{
    vector<int> arr = {2, 3, 5, 6, 7};
    Node y = Node(arr[0], nullptr);
    cout << y.data;
    
}