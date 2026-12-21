#include<iostream>
#include<unordered_map>
#include<vector>
#include<math.h>
#include<queue>
using namespace std ;
class Node{
    public:
    int data ;
    Node* left ;
    Node* right ;

    Node(int d) : data(d), left(nullptr), right(nullptr)
    {}
};
Node* buildTree(int n)
{
   queue<Node*>q ;
   int d ;
   cin >> d ; 
   if(d == -1)
   return nullptr ;
   Node* root = new Node(d) ;
   q.push(root) ;
   while(!q.empty())
   {
    Node* f = q.front() ;
    q.pop() ;
    cin >> d ;
    if(d != -1)
    {
        f->left = new Node(d) ;
        q.push(f->left) ;
    }
    cin >> d ;
    if(d != -1)
    {
        f->right = new Node(d) ;
        q.push(f->right) ;
    }
   }
   return root ;
}
void preOrderTraversal(Node* root,  unordered_map<int,vector<int>>&m, int & min_dist, int& max_dist, int dist)
{
    if(root == nullptr)
    {
        return ;
    }
    m[dist].push_back(root->data) ;
    min_dist = min(min_dist, dist) ;
    max_dist = max(max_dist, dist) ;
    preOrderTraversal(root->left,m,min_dist,max_dist,dist-1) ;
    preOrderTraversal(root->right,m,min_dist,max_dist,dist+1) ;

}

void verticalPrint(Node* root)
{
    if(root == nullptr)
    return ;
    unordered_map<int,vector<int>>m ;
    int min_dist = 0 ; 
    int max_dist = 0 ;
    preOrderTraversal(root, m, min_dist, max_dist, 0) ;
    for(int i = min_dist ; i <= max_dist ; i++)
    {
        for(auto x : m[i])
        {
            cout << x << " " ;
        }
    }
}
void bfs(Node* root)
{
    if(root == nullptr)
    return ;
    queue<Node*>q ;
    q.push(root) ;
    while(!q.empty())
    {
        int levelSize = q.size() ;
        while(levelSize--)
        {
            Node* f = q.front() ;
            q.pop() ;
            cout << f->data << " " ;
            if(f->left != nullptr)
            {
                q.push(f->left) ;
            }
            if(f->right != nullptr)
            {
                q.push(f->right) ;
            }
        }
        cout << endl ;
    }
}

int main()
{
    int n ;
    cin >> n ;
    Node* root = buildTree(n) ;
   
    verticalPrint(root) ;
}