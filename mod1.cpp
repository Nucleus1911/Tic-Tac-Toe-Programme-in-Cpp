#include<iostream>
#include<iomanip>
#include<cmath>
#include<fstream>  // to plot in GNU plot 

using namespace std; 
main()
{
    double time;
    double m_dot;

    //describe the cylinder dimensions
    double pi= 3.14;
  
    double height=20.00; // in cm 
    double density= 1.45; // in grams/cm^3 of Hydrogen peroxide 

   // double vol= pi*radius*radius*height;
     
     // describe thruster parameters 
     m_dot=0.44;             // grams/sec mass flow rate 
     double m_dry= 1576.43;  // in grams 
     double m_wet= 2355.54; // in grams 
     double m_fuel= 750.00;    // in grams 

     // given COMs 
     double COM_dry= 8.525;    // in cm the COM when dry 
     double COM_wet= 8.690; // in cm the COM when it is wet 

     double vol = m_fuel/density; 
     double radius = sqrt(vol/(pi*height)); 
  
     ofstream file("digger.dat");   // file to plot the graph in GNU 
     for(time=0;time<=200.00;time++)
    //for(time=0;time<=30.00;time++)
          {
            double del_m= m_dot*time;
            double rem_m= m_fuel-del_m;

            double h_remaining = rem_m / (pi * radius * radius * density);  // fuel height left
            double del_h = height- h_remaining;  // assuming fuel drains from top
            double COM_fuel = COM_wet - del_h*0.5;  
            

            double COM_new =(m_dry*COM_dry + rem_m*COM_fuel)/(m_dry + rem_m);

            cout<< " del_h "<<setw(7)<<COM_new<<endl; 

            file<< time<<" "<<COM_new<<" "<<endl;  // save file to GNU plot
            
          }
  file<<endl;  //seperate rows for GNU plot 

}


// paste this in the GNU plot for plot graphics 
/*
 
set xrange[0:30]
set yrange[8:9]
plot "digger.dat" using 1:2 


*/