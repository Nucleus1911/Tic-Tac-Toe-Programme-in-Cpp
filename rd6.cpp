#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    // Line 1: 2x + y = 5
    double a1 = 2, b1 = 1, c1 = 5;

    // Line 2: x - y = 1
    double a2 = 1, b2 = -1, c2 = 1;

    // Find intersection
    double D = a1*b2 - a2*b1;

    if(D == 0)
    {
        cout << "Lines are parallel." << endl;
        return 0;
    }

    double x_int = (c1*b2 - c2*b1)/D;
    double y_int = (a1*c2 - a2*c1)/D;

    cout << "Intersection Point = ("
         << x_int << ", "
         << y_int << ")" << endl;

    // Create line data
    ofstream lineFile("lines.dat");

    for(double x = -5; x <= 5; x += 0.1)
    {
        double y1 = (c1 - a1*x)/b1;   // 2x+y=5
        double y2 = (c2 - a2*x)/b2;   // x-y=1

        lineFile << x << " "
                 << y1 << " "
                 << y2 << endl;
    }

    lineFile.close();

    // Save intersection point
    ofstream pointFile("point.dat");

    pointFile << x_int << " "
              << y_int << endl;

    pointFile.close();

    return 0;
}

// cd "C:/Users/vasup/OneDrive/Desktop/MIG-21/Tic Tac"
/*
         #-----------------plotting the graph--------------------------------------

         set xlabel "X"
         set ylabel "Y"
         set title "Intersection of two lines"
         set grid

         plot "lines.dat" using 1:2 with lines lw 2 title "2x+y=5", \
              "lines.dat" using 1:3 with lines lw 2 title "x-y=1", \
              "point.dat" using 1:2 with points pt 7 ps 2 title "Intersection at (2,1)"so th
 
*/
