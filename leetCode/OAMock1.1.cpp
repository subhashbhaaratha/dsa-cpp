#include<iostream>
#include<stack>
#include<vector>
using namespace std ;
vector<int> nextGreaterElement(vector<int>& arr, int n)
{
    stack<int>s ;
    vector<int>ans(n) ;
    
    for(int i = 0 ; i < n ; i++)
    {
        while(!s.empty() && (arr[i] > arr[s.top()]))
        {
            ans[s.top()] = i - s.top() ;
            s.pop() ;
        }
        s.push(i) ;
    }
    while(!s.empty())
    {
        ans[s.top()] = 0 ;
        s.pop() ;
    }
    return ans ;

}
int main()
{
    int n ; 
    cin >> n;
    vector<int>arr(n);
    for(int  i = 0 ; i < n ;i++)
    cin >> arr[i] ;
    vector<int> result = nextGreaterElement(arr, n) ;
    cout << "[" ;
    for(int i = 0 ; i < n-1 ; i++)
    {
        cout << result[i] << "," ;
    }
    cout << result[n-1] << "]" ;



}