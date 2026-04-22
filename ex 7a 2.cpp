#include<iostream>
using namespace std;
class Distance{
public:
int feet, inch;
Distance(int f, int i)
{
this->feet=f;
this->inch=i;
}
void operator-()
{
feet--;
inch--;
cout<<"feet & inches"<<feet <<inch;
}
};
int main()
{
Distance d(8,9);
-d;
return 0;
}
