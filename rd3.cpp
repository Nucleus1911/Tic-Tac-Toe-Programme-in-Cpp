// y= 2*x+3 

//plotting 2d equations 

#include<iostream>
#include<fstream>
using namespace std;
int main()
{

    int i,y ;
    ofstream file("date.dat");
    for(i=0;i<=10;i++)
    {
        y=2*i+3;
        cout<<y<<" "<<i<<endl;
        file<<i<<" "<<y<<endl;
    }
    file.close();
}
