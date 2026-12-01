#include<iostream>
#include<vector>
using namespace std;
void print(vector<int> v)
{
    for(int x : v)
    {
        cout << x << " " ;
    }
    cout << endl ;
}
bool minHeap = false ;
bool compare(int a, int b)
{
    if(minHeap)
    {
        return a < b ;
    }
    else
    {
        return a > b ;
    }
}
void heapify(vector<int>& v, int idx)
{
    int left = 2 * idx ;
    int right = left + 1 ;
    int max_idx = idx ;
    int last = v.size() - 1 ;
    if(left <= last && compare(v[left], v[idx]))
    {
        max_idx = left ;
    }
    if(right <= last && compare(v[right], v[max_idx]))
    {
        max_idx = right ;
    }
    if(max_idx != idx)
    {
        swap(v[idx], v[max_idx]) ;
        heapify(v, max_idx) ;
    }
}
void buildHeapOpt(vector<int>& v)
{
    for(int i = ((v.size()-1)/2) ; i >= 1 ; i--)
    {
        heapify(v, i) ;
    }
}
int main()
{
    vector<int> v{-1, 10, 20, 5, 6, 1, 8, 9, 4} ;
    print(v) ;
    buildHeapOpt(v) ;
    print(v) ;
}