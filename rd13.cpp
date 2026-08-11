// dy/dx= x+ y 

#include<iostream>
#include<fstream>
using namespace std;

main()
{
 double x= 0 , y=1, h=0.1;

 ofstream file("euler.dat");
 for(int i =0; i<=10;i++)
 {
    file<<x<< " "<<y<<endl;

    cout<< " X "<<x<< " Y "<<y<<endl;
    y = y+h*(x+y);  // euler method 
    x = x+h;       // euler method 

 }
file.close();

}