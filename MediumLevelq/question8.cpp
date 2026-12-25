#include<iostream>
#include<vector>
#include<set>

using namespace std;


struct Node
{
    int data;
    Node* next;
    Node *back;

    Node(int data1 , Node* next1 , Node* back)
    {
        data = data1;
        next = next1;
    }

    Node(int data1)
    {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

Node*  convertintoDLL(vector<int>&arr)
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


vector<vector<int>> findthepairs(Node* head ,  int target)
{

    if(head == NULL)
        return {};

    set<vector<int>> st;
    set<int>st_traversal;

    Node *temp = head;

    while(temp != NULL)
    {
        st_traversal.insert(temp->data);
        temp = temp->next;
    }

    temp = head;

    while(temp != NULL)
    {
        int req = target - temp->data;
        if(!st_traversal.empty() && st_traversal.find(req) != st_traversal.end())
        {
          
            if(temp->data > req)
            {
                st.insert({req ,temp->data});
            }
            else
            {
                st.insert({temp->data, req});
            }
        }

        temp = temp->next;
    }

    vector<vector<int>> ans(st.begin(), st.end());

    return ans;
}
int main()
{
    vector<int>arr = {2 ,3 , 5 , 9};
    int target = 12;
    Node *head = convertintoDLL(arr);
    vector<vector<int>>ans = findthepairs(head, target);

    for (int i = 0; i < ans.size();i++)
    {
        for (int j = 0; j < ans[i].size();j++)
        {
            cout << ans[i][j] << endl;
        }

        cout << "1st slot" << endl;
    }

        return 1;
}