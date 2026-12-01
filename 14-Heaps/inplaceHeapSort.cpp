#include<iostream>
#include<vector>
using namespace std ;
void print(vector<int>& v)
{
    for(int i = 1 ; i < v.size() ; i++)
    {
        cout << v[i] << " " ;
    }
    cout << endl ;
}
void heapify(vector<int>& v , int idx, int size)
{
    int left = 2 * idx ;
    int right = left + 1 ;
    int max_idx = idx ;
    int last = size - 1 ;
    if(left <= last && v[left] > v[idx])
    {
        max_idx = left ;
    }
    if(right <= last && v[right] > v[max_idx])
    {
        max_idx = right ;
    }
    if(max_idx != idx)
    {
        swap(v[idx], v[max_idx]) ;
        heapify(v, max_idx, size) ;
    }
}
void buildHeap(vector<int>& v)
{
    for(int i = ((v.size() - 1 ) / 2) ; i >= 1 ; i--)
    {
        heapify(v, i, v.size()) ;
    }
}
void heap_sort(vector<int>& v)
{
    buildHeap(v) ;
    int n = v.size() ;
    while(n > 1)
    {
        swap(v[1], v[n - 1]) ;
        n-- ;
        heapify(v,1,n) ;
    }
}
int main()
{
    int n ; 
    cin >> n ; 
    vector<int>v ;
    v.push_back(-1) ;
    for(int i = 0 ; i < n ; i++)
    {
        int n0 ;
        cin >> n0 ;
        v.push_back(n0) ;
    }
    heap_sort(v) ;
    print(v) ;
}