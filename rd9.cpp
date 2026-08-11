#include<iostream>
#include<fstream>
#include<cmath>

using namespace std;
int main()
{
// define constants 

double a= 1.0;
double b= 0.5;
double c = 12.0;

// initialize conditions 
double dt =0.01;
double t_max=10.0;

// initial value 
double x = 0.1;
double v = 0.0; 

ofstream file("diff.dat");  // to save the file 

for(double t=0;t<=t_max;t+=dt)
{

file<< t<<" "<<x<<" "<<v<<endl;

cout<< t<<" "<<x<<" "<<v<<endl;


    // define equations 
 double x_dot = v;
 double v_dot = (-b*v - c*x)/a;

 // euler integration 
 x = x + x_dot*dt;
 v = v + v_dot*dt;


}
file.close();
return 0;

}