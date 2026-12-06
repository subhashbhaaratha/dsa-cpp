#include<iostream>
#include<vector>
#include<map>
using namespace std ;
class Node{
    public:
    int data ;
    Node* left ;
    Node* right ;
    Node(int d) : data(d), left(nullptr), right(nullptr)
    {}
};
void verticalOrderPrint(Node* root, int d, map<int, vector<int>>& m)
{
    if(root == nullptr)
    {
        return ;
    }
    m[d].push_back(root->data) ;
    verticalOrderPrint(root->left, d-1, m) ;
    verticalOrderPrint(root->right, d+1, m) ;
}
int main()
{
     Node* root = new Node(1) ;
     root->left = new Node(2) ;
     root->right = new Node(3) ;
     root->left->left = new Node(4) ;
     root->left->right = new Node(5) ;
     root->right->left = new Node(6) ;
     root->right->right = new Node(7) ;
     root->right->right->right = new Node(9) ;
     root->left->right->right = new Node(8) ;

     map<int,vector<int>>m ;
     verticalOrderPrint(root, 0, m) ;
     for(auto p : m)
     {
        cout << p.first << " -> " ;
        for(int x : p.second)
        {
            cout << x << "," ;
        }
        cout << endl ;
     }


}
