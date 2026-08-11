// 2x+y=5 and x-y=1

#include<iostream>
#include<fstream> 

using namespace std;
main()
{   

    // 2x+1y =5
    double a1=2,b1=1,c1=5;
    //x-y=1;
    double a2=1,b2=-1,c2=1;

    // find intersection 
    double D= a1*b2-a2*b1;

    if(D==0)
    {
        cout<<" lines are parallel "<<endl;
        return 0;
    }

     // intersection 
    double x_int =( c1*b2-c2*b1)/D;
    double y_int = (a1*c2-a2*c1)/D; 

    cout<<" intersection points are (x,y) "<<x_int<<","<<y_int<<endl;
    //create line data 
    ofstream lineFile("line.dat");

    //graph of lines 

    for(double x=-5;x<=5;x+=0.1)
    {
        double y1 = (c1-a1*x)/b1;
        double y2 = (c2-a2*x)/b2;

        lineFile<<x<<" "<<y1<<" "<<y2<<endl;

    }
    lineFile.close();

    //save intersection point 
    ofstream pointFile("point.dat");

    pointFile<<x_int<<" "<<y_int<<endl;
     
    pointFile.close();

    return 0;

}


/*   
COMMANDSTO PLOT IN GNU PLOT 

cd "C:/Users/vasup/OneDrive/Desktop/MIG-21/Tic Tac"

#-----------main points to plot 

   set xlabel "X"
   set ylabel "Y"
   set title "Intersection of two lines"
   set grid

   plot "line.dat" using 1:2 with lines lw 2 title "2x+y=5", \
        "line.dat" using 1:3 with lines lw 2 title "x-y=1", \
        "point.dat" using 1:2 with points pt 7 ps 2 title "Intersection at (2,1)"





*/