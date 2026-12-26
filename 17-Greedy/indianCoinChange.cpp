#include<iostream>
using namespace std ;
int make_change(int coins[], int n, int money)
{
    int count = 0 ;
   
        for(int i = n-1 ; i >= 0 && money > 0 ; i--)
        {
            if(money/coins[i] >=1)
            {
               count+= money/coins[i] ;
               money = money - (money/coins[i]) * coins[i] ;
               cout << coins[i]  << " " ;
            }
        }
        cout << endl ;
    return count ;
}
int make_change2(int coins[], int n, int money)
{
    int count = 0 ;
    while(money > 0)
    {
        int idx = upper_bound(coins, coins+n, money) -coins -1 ;
        money = money - coins[idx] ;
        cout << coins[idx] << " " ;
        count++ ;
    }
    cout << endl ;
    return count ;
}
int main()
{
    int money ;
    cin >> money ;
    int coins[] = {1,2,5,10,20,50,100,500,2000} ;
    int n = sizeof(coins)/sizeof(int) ;
    cout << make_change2(coins, n, money) ;
    
}