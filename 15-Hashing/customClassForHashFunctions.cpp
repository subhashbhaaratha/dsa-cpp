#include<iostream>
#include<unordered_map>
using namespace std ;
class Student{
    public:
    string first_name ;
    string last_name ;
    int roll_no ;

    Student(string f, string l , int r)
    {
        first_name = f ;
        last_name = l ;
        roll_no = r ;
    }
    bool operator==(const Student&s)const
    {
        return roll_no == s.roll_no ;
    }


};
class hashFn
{
    public:
    size_t operator()(const Student&s)const{
        return s.first_name.length() + s.last_name.length() ;
    }
};
int main()
{
    Student s1("Subhash", "Bharatha" , 23) ;
    Student s2("Surya", "Bharatha" , 10) ;
    Student s3("Srujana", "Bharatha" , 19) ;
    Student s4("Subhash", "Bharatha" , 32) ;
    unordered_map<Student,int, hashFn> student_map ;
    student_map[s1] = 100 ;
    student_map[s2] = 200 ;
    student_map[s3] = 190 ;
    student_map[s4] = 10 ;
    for(auto s : student_map)
    {
        cout << s.first.first_name << " " <<  s.second << endl ;
    }


}