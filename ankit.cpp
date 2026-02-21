#include<iostream>
using namespace std;
class triangle
{
    private:
    int base;
    int height;
    int area;
    public:
    void get()
    {
        cout<<"\nenter the base and height of the triangle\t";
        cin>>base>>height;
        area=0.5*base*height;

    }
    void put()
    {
        cout<<"\n area of triangle is=\t"<<area;

    }

};
int main()
{
    triangle t1;
    t1.get();
    t1.put();
    return 0;
}