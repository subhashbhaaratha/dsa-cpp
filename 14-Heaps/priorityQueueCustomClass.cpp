#include<iostream>
#include<string>
#include<queue>
using namespace std ;
class Person{
    public:
     string name ;
     int age ;

     Person(){

     }
     Person(string s, int a)
     {
        name = s ;
        age = a ;
     }
};
class PersonCompare{
    public:
     bool operator()(Person A, Person B){
        return A.age < B.age ;
     }
};
int main()
{
    int n ;
    cin >> n ;
    priority_queue<Person, vector<Person>, PersonCompare>pq ;
    for(int i = 0 ; i < n ; i++)
    {
        string name ;
        int age ;
        cin >> name >> age ;
        Person p(name, age) ;
        pq.push(p) ;
    }
    cout << endl ;
    int k = 3 ;
    for(int i = 1 ; i <= k ; i++)
    {
        Person p = pq.top() ;
        cout << p.name << " " << p.age << endl ;
        pq.pop() ;
    }


}