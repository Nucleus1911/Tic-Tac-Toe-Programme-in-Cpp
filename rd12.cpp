#include<iostream>
#include<fstream> // to save our o/p to plot in GNU 

using namespace std;

// define constants

double a = 1.0,b=0.5 , c = 4.0;

//dx1/dt = x2 ;
double f1(double x1,double x2)
{
    return x2;
}

double f2(double x1,double x2)
{
    return -(b/a)*x2 - (c/a)*x1;
}

int main()
{
  double t =0.0, h=0.1;
  double x1= 1.0;  // inital position 
  double x2= 0.0; // initial velocity 

   ofstream file( "rk4_data.dat");

   // declare the for loop 
   for(int i=0; i<100;i++)
   {
file<<t<<" "<<x1<<" "<<x2<<endl;

cout<<" time "<<t<<" position "<<x1<<" velocity "<<x2<<endl;

   // RK4 equation 

   double k1_1 = h*f1(x1,x2);
   double k1_2 = h*f2(x1,x2);

   double k2_1 = h*f1(x1+ k1_1/2 , x2+ k1_2/2);
   double k2_2 = h*f2(x1+ k1_1/2 , x2+ k1_2/2);

   double k3_1 = h*f1(x1+ k2_1/2, x2+ k2_1/2);
   double k3_2 = h*f2(x1+ k2_1/2, x2+ k2_1/2);
  
    double k4_1 = h*f1(x1+ k3_1, x2 +k3_2);
    double k4_2 = h*f2(x1+ k3_1, x2 +k3_2);

    /// update values 
    x1 += (k1_1 +2*k2_1 + 2*k3_1 + k4_1)/6;
    x2 += (k1_2 +2*k2_2 + 2*k3_2 + k4_2)/6;


    t+=h;

   }
file.close();
return 0;

}

/* 
    cd "C:/Users/vasup/OneDrive/Desktop/MIG-21/Tic Tac"

    #GNU plot for Pos vs Time 

    set title " Position vs Time "
    set xlabel " Time "
    set ylabel " Position x(t) "
    set grid 

    plot "rk4_data.dat" using 1:2 with lines lw2 title "Position"

     #GNU plot for Velocity  vs Time 

    set title " Velocity vs Time "
    set xlabel " Time "
    set ylabel " Velocity v(t) "
    set grid 

    plot "rk4_data.dat" using 1:3 with lines lw2 title "Position"

*/
