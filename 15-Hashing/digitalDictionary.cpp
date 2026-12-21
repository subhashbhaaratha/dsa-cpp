#include<iostream>
#include<vector>
#include<map>
using namespace std ;
class Node{
    public:
    char ch ;
    map<char,Node*>children ;
    bool terminal ;

    Node(char c): ch(c), terminal(false)
    {}
};

class Trie{
    Node* root ;
    public:
    Trie()
    {
        root = new Node('\0') ;
    }
    void insert(string s)
    {
        Node* temp = root ;
        for(int i = 0 ; i < s.length() ; i++)
        {
            char ch = s[i] ;
            if(!temp->children.count(ch))
            {
                temp->children[ch] = new Node(ch) ;
                temp = temp->children[ch] ;
            }
            else
            {
                temp = temp->children[ch] ;
            }
        }
        temp->terminal = true ;
    }
    vector<string> search(string w)
    {
        Node* temp = root ;
        vector<string>v ;
        string s ;
        for(int i = 0 ; i < w.length() ; i++)
        {
            char ch = w[i] ;
            if(!temp->children.count(ch))
            {
                insert(w) ;
                return v ;
            }
            else
            {
                s.push_back(ch) ;
                temp = temp->children[ch] ;
            }
        }
       
        dfs(temp, s, v) ;
        return v ;
    }
    void dfs(Node* temp, string& s, vector<string>&v) 
    {
        if(temp->terminal)
        v.push_back(s) ;
        for(auto p : temp->children)
        {
            s.push_back(p.first) ;
            dfs(p.second, s, v) ;
            s.pop_back() ;
        }
    }
};
int main()
{
    Trie t ;
    int n ; 
    cin >> n ;
    for(int i = 0 ; i < n ; i++)
    {
        string s ;
        cin >>s ;
        t.insert(s) ;
    }
    int q ;
    cin >> q ;
    while(q--)
    {
        string s ;
        cin >> s ;
        vector<string> result = t.search(s) ;
        if(result.empty())
        {
            cout << "No suggestions" << endl ;
        }
        else
        {
            for(auto s : result)
           {
            cout << s << endl ;
           }
        }
        
    }
}