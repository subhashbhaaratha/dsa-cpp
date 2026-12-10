#include<iostream>
using namespace std ;
class Node{
    public:
    Node* left ;
    Node* right ;

    Node()
    {
        left = nullptr ;
        right = nullptr ;
    }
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
    int max_xor_helper(int value)
    {
        int current_ans = 0 ; 
        Node* temp = root ;
            
        for(int j = 31 ; j >=0 ; j--)
        {
           
            int bit = (value >> j ) & 1 ;
            if(bit == 0)
            {
                if(temp->right != nullptr)
                {
                    current_ans += (1 << j) ;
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
                    current_ans += (1 << j) ;
                    temp = temp->left ;
                }
                else
                {
                    temp = temp->right ;
                }
            }
        }
        return current_ans ;
    }
    int max_xor(int inp[], int n)
    {
        insert(inp[0]) ;
        int max_ans = 0 ;
        for(int i = 1 ; i < n ;i++)
        {
            int current_ans = max_xor_helper(inp[i]) ;
            max_ans = max(max_ans, current_ans) ;
            insert(inp[i]) ;
        }
        return max_ans ;
    }
};
int main()
{
    int a[] = {3, 10, 4,25,2,8} ;
    int cum_xor[10] ;
    cum_xor[0] = 0 ;
    for(int i = 0 ; i < 6 ; i++)
    {
        cum_xor[i + 1] = cum_xor[i]^a[i] ; 
     
    }
    
    Trie t ;
    cout << t.max_xor(cum_xor, 7) ;

}