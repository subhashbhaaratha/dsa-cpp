#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std ;
int main()
{
    unordered_map<string,vector<string>> phonebook ;
    phonebook["DrBKM"].push_back("9908567815") ;
    phonebook["DrBKM"].push_back("9908567817") ;
    phonebook["DrBKM"].push_back("9908567816") ;
    phonebook["Uma"].push_back("9177055580") ;
    phonebook["Uma"].push_back("9177055581") ;
    phonebook["Uma"].push_back("9177055582") ;
    for(auto p : phonebook)
    {
        cout << "Name : " << p.first << " -> " ;
        for(string s : p.second)
        {
            cout << s << ',' ;
        }
        cout << endl ;
    }
    string name ;
    cin >> name ;
    if(phonebook.count(name))
    {
        for(auto s : phonebook[name])
        {
            cout << s << " , " ;
        }
    }
    else
    {
        cout << "No numbers present" ;
    }

}