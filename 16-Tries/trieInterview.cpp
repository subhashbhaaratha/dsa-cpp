#include<iostream>
#include<vector>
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
    ~Node()
    {
        delete left ;
        delete right ;
    }
};
class Trie{
    Node* root ;
    public:
    Trie()
    {
        root = new Node() ;
    }
    ~Trie()
    {
        delete root ;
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
    int max_xor(vector<int> inp, int n)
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
   int n ; 
   cin >> n ; 
   vector<int>arr(n) ;
   for(int i = 0 ; i < n ; i++)
   cin >> arr[i] ;
   vector<int>left(n) ;
   vector<int>right(n) ;
   Trie t1 ;
   t1.insert(0) ;
   int pre = 0 ;
   int best = 0 ;
   for(int i = 0 ; i < n ; i++)
   {
        pre ^= arr[i] ;
        int current = t1.max_xor_helper(pre) ;
        best = max(best, current) ;
        left[i] = best ;
        t1.insert(pre) ;
   }
   Trie t2 ; 
   t2.insert(0) ;
   int suff = 0 ;
   best = 0 ;
   for(int i = n - 1 ; i>=0 ; i--)
   {
     suff ^= arr[i] ;
     int current = t2.max_xor_helper(suff) ;
     best = max(best, current) ;
     right[i] = best ;
     t2.insert(suff) ;
   }
   int ans = 0 ;
   for(int i = 0 ; i < n-1 ; i++)
   {
      ans = max(ans, left[i] + right[i+1]) ;
   }
   cout << ans ;
}