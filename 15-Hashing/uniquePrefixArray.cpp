#include<iostream>
#include<unordered_map>
using namespace std ;
class Node{
    public:
    char data ;
    unordered_map<char,Node*>children ;
    bool terminal  ;
    int prefixCount ;

    Node(char d)
    {
        data = d ;
        terminal = false ;
        prefixCount = 1 ;
    }
};
class Trie{
    Node* root ;
    
    public:
     Trie()
     {
        root = new Node('\0') ;
     }
     void insert(char* w)
     {
        Node* temp = root ;
        for(int i = 0 ; w[i] != '\0' ; i++)
        {
            char ch = w[i] ;
            if(temp->children.count(ch))
            {
                temp = temp->children[ch] ;
                temp->prefixCount++ ;
            }
            else
            {
                Node* newNode = new Node(ch) ;
                temp->children[ch] = newNode ;
                temp = newNode ;
            }
        }
        temp->terminal = true ;
     }
     bool find(char* w)
     {
        Node* temp = root ;
        for(int i = 0 ; w[i] != '\0' ; i++)
        {
            char ch = w[i] ;
            auto it = temp->children.find(ch) ;
            if(it == temp->children.end())
            {
                return false ;
            }
            else
            {
                
                temp = temp->children[ch] ;
            }
        }
        return temp->terminal ;
     }
     string output(char* w)
     {
        Node* temp = root ;
        string result;
        for(int i = 0 ; w[i] != '\0' ;i++)
        {
            char ch = w[i] ;
            temp = temp->children[ch] ;
            if(temp->prefixCount == 1)
            {
                result.push_back(ch) ;
               return result ; 
            }
            else
            {
                 result.push_back(ch) ;
            }
             
        } 
        return "NULL" ;
        
     }


};
int main()
{
    Trie t ;
    char words[][10] ={"cobra", "dog", "dove", "duck"} ;
    for(int i = 0 ; i < 4 ; i++)
    {
        t.insert(words[i]) ;
    }
    
   
    for(int i = 0 ; i < 4 ;i++)
    {
        cout << t.output(words[i]) << " ";
    }
    
}