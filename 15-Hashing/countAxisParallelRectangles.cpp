#include<iostream>
#include<set>
#include<vector>
using namespace std ;
struct Vertices{
    int x ;
    int y ;

};
class Compare{
    public:
    bool operator()(const Vertices& A, const Vertices& B) const
    {    
        if(A.x == B.x)
        {
            return A.y < B.y ;
        }
        return A.x < B.x ;
    }
};
int countRectangles(const vector<pair<int,int>>&points)
{
    set<Vertices,Compare>s;
    for(int i = 0 ; i < points.size() ; i++)
    {
        s.insert({points[i].first, points[i].second}) ;
    }
    int count = 0 ;
    for(int i = 0 ; i < points.size() ; i++)
    {
        for(int j = 0 ; j < points.size() ; j++)
        {
            if((points[i].first != points[j].first) && (points[i].second != points[j].second))
            {
                 if(s.find({points[j].first, points[i].second}) != s.end() && s.find({points[i].first, points[j].second}) != s.end() )
            {
                count++ ;
            }
            }
           
        }
    }
    return count/4;
}
int main()
{
    int n ;
    cin >> n ;
    vector<pair<int,int>>points(n) ;
    for(auto&p : points)
    {
        cin >> p.first >> p.second ;
    }
    cout << countRectangles(points) ;

}