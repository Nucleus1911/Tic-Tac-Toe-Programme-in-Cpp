// eqn a : a*x_ddot + b*x_dot+c*x=0

#include<iostream>
#include<fstream>
using namespace std;

main()
{
// define constants 

double a = 1.0;
double b= 0.5;
double c= 20.0;

// initializing the time const 
double t_max= 10; // sec 
double dt = 0.01; // sec 

//initial guesses 
double x= 0.01;
double v= 0.0;

ofstream file("mass1.dat");

for(double t= 0;t<=t_max;t+=dt)
{
   file<<t<<" "
        <<x<<" "
        <<v<<endl;

cout<<t<<" "
        <<x<<" "
        <<v<<endl;

// derivatives 
double x_dot = v;
double v_dot = (-b*v-c*x)/a;

// euler integration form 
x =x+x_dot*dt;
v = v+ v_dot*dt;

}
file.close();
return 0;
}

/*
#GNU COmmands to plot 

cd "C:/Users/vasup/OneDrive/Desktop/MIG-21/Tic Tac"

set xlabel "Time(s)"
set ylabel "Displacement(m)"
set title " Disp vs Time"
set grid

plot "mass1.dat" using 1:2 with lines lw 2 title "x(t)"

*/



































/*
   GNU Plot 

   cd "C:/Users/vasup/OneDrive/Desktop/MIG-21/Tic Tac"


   set xlabel " Time(sec)"
   set ylabel "Displacement(m)"
   set title " Disp vs Time "
   set grid 

   plot "mass1.dat" using 1:2 with lines lw 2 title "x(t)"


*/
