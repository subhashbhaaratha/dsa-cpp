#include<iostream>
#include<vector>
#include<queue>
using namespace std ;
int main()
{
    int t ; 
    cin >> t ;
    while(t--)
    {
        int n ; 
    cin >> n ;
    vector<int>C(n) ;

    for(int i = 0 ; i < n ; i++)
    {
        cin >> C[i] ;
    }
    vector<int>L(n) ;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> L[i] ;
    }   
    long long  cost = 0 ;
    cost = L[0] * C[0] ;
    int mini = C[0] ;
    int x = 1 ;
    while(x < n)
    {
       
        if(C[x] > mini)
        {
            cost += 1LL * L[x]*mini ;
        }
        else
        {
            cost += 1LL * L[x]* C[x] ;
        }
        mini = min(mini, C[x]) ;
        x++ ;
    }
    cout << cost << endl;
    }
    
}