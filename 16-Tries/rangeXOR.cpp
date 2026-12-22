
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std ;
class Node{
    public:
    Node* left ;
    Node* right ;
    
};
class Trie{
    Node* root ;
    public:
    Trie()
    {
        root = new Node() ;
    }
    void insert(int n)
    {
        Node* temp = root ;
        for(int i = 31 ; i >= 0 ; i--)
        {
            int bit = (n >> i) & 1 ;
            if(bit == 0)
            {
                if(temp->left == nullptr)
                {
                    temp->left = new Node() ;
                }
                temp = temp->left ;
            } 
            else
            {
                if(temp->right == nullptr)
                {
                    temp->right = new Node() ;
                }
                temp = temp->right ;
            }
        }
    }
    int max_xor(int value)
    {
        Node* temp = root ;
        int current_ans = 0 ;
        for(int j = 31; j >=0 ; j--)
        {
            int bit = (value >> j) & 1 ;
            if(bit == 0)
            {
                if(temp->right != nullptr)
                {
                    current_ans += (1<<j) ; 
                    temp = temp->right ;
                }
                else
                {
                    temp = temp->left ;
                }
            }
            else
            {
                if(temp->left != nullptr)
                {
                   
                    temp = temp->left ;
                }
                else
                {
                    current_ans += (1 << j) ;
                    temp = temp->right ;
                }
            }
        }
        return current_ans ;
    }
    
   
};
int main()
{
   vector<int>arr ;
   int q ; 
   cin >> q ;
   while(q--)
   {
     int type ;
     cin >> type ;
     if(type == 0)
     {
        int n0 ; 
        cin >> n0 ;
        arr.push_back(n0) ;
     }
     else
     {
        int l , r , n ;
        cin >> l >> r >> n ;
        Trie t ; 
        for(int i = l-1  ; i <=r-1 ; i++)
        {
            t.insert(arr[i]) ;
        }
        cout << t.max_xor(n) << endl;

     }
   }
    
}
