#include<iostream>
#include<unordered_map>
using namespace std ;
int main()
{
    unordered_map<string,int>m;
    m.insert({"mango", 100}) ;
    m["banana"] = 60 ;
    string fruit ;
    cin >> fruit ;
    m[fruit]+= 20 ;
    auto it = m.find(fruit) ;
    if(it != m.end())
    {
        cout << "Price of " << fruit << " is " <<m[fruit] << endl ;
    }
    else
    {
        cout << "Fruit not present" ;
    }
    m.erase(fruit) ;
    if(m.count(fruit))
    {
        cout << "Price is " << m[fruit] ;
    }
    else
    {
        cout << "Fruit not present" <<endl ;
    }
    m["pineapple"] = 60 ;
    m["guava"] = 30 ;
    for(auto it = m.begin();it != m.end(); it++)
    {
        cout << it->first << " " << it->second << endl ;
    }


}
