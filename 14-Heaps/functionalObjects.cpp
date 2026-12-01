#include<iostream>
using namespace std ;
class Fun{
    public:
    void operator()(string s){
        cout << "Having Fun with " << s ;
    }
};
int main()
{
    Fun f ;
    f("C++") ;
}