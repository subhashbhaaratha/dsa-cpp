
#include<iostream>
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
    int max_xor_helper(int value)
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
    int max_xor(int input[], int n)
    {
        int max_xor = 0 ;
        for(int i = 0 ; i < n ; i++)
        {
            int value = input[i] ;
            insert(value) ;
            int current_xor = max_xor_helper(value) ;
            max_xor = max(max_xor, current_xor) ;
        }
        return max_xor ;
    }
   
};
int main()
{
    int input[] = {3, 10, 5, 25, 2, 8} ;
    Trie t ;
    cout << t.max_xor(input, 6) << endl ;
    
}
