// make a 3d plot

#include <iostream>
#include<iomanip>
#include<cmath>
#include <fstream>

using namespace std;

main()
{ 
    double x,y,z;

    for(x=-5;x<=5;x++)
    {
        for(y=-5;y<=5;y++)
        {
            z=pow(x,2)+pow(y,2);
            cout<<" the value is x "<<x<<" y "<<y<<" z "<<z<<endl; 

        }
    }

}