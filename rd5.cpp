// 3D equation plot via GNU plot
// z= x^2 + y^2 
// x : -5 to 5 and Y: -5 to 5 // time step 1 sec 

#include<iostream>
#include<cmath>
#include<fstream>
using namespace std;
main()
{
    double x,y,z;

    ofstream file("equation.dat");

    for(x=-5;x<=5;x+=1)
    {
        for(y=-5;y<=5;y+=1)
        {
           // z= x^2+y^2;
           z= pow(x,2)+pow(y,2); // main equation 

           cout<<" x "<<x<<" y "<<y<<" z "<<z<<endl;

           file<<" " <<x<<"  "<<y<<"  "<<z<<endl; // saving in dat file  

        }
        file<<endl;
    }
    file.close();
    cout<< " \n data saved "<<endl;

}


// cd "C:/Users/vasup/OneDrive/Desktop/MIG-21/Tic Tac"
/*
    splot "equation.dat" using 1:2:3 with lines
    


set term qt 0
set title "X vs Y"
set xlabel "X"
set ylabel "Y"
plot "equation.dat" using 1:2 with points pt 7 ps 1

set term qt 1
set title "Y vs Z"
set xlabel "Y"
set ylabel "Z"
plot "equation.dat" using 2:3 with points pt 7 ps 1

set term qt 2
set title "3D equation "
set xlabel "X"
set ylabel "Y"
set zlabel "Z"
splot "equation.dat" using 1:2:3 with points pt 7 ps 1

*/