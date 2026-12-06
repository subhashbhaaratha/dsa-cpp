#include<iostream>
#include<unordered_map>
#include<unordered_set>
using namespace std ;
bool checkSum(int a[] , int n)
{
    unordered_set<int> s ;
    int pre = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        pre += a[i] ;
        if(pre == 0 || s.find(pre) != s.end())
        {
            return true ;
        }
        s.insert(pre) ;
    }
    return false ;
}
int main()
{
    int n ;
    cin >> n ;
    int a[100] ;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> a[i] ;
    }
    
    unordered_map<int,bool>um ;
    um[0] = true ;
    int pre = 0 ;
    for(int i = 0 ; i < n ; i++)
    {
        pre += a[i] ;
        if(um.count(pre))
        {
          cout << "true" ;
          return 0 ;
        }
        um[pre] = true ;
        
    }
    cout << "false" ;
    
   
}