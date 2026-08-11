/*

#include<iostream>
#include<fstream>

using namespace std;
int main()
{
    int i, y;

    ofstream file("data.txt");   // create file
    for(i = 0; i <= 10; ++i)
    {
        y = 2*i + 3;
        cout << i << "    " << y << endl;
       
    }
     file.close();
    return 0;
}

*/

#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream file("data.dat");

    for(double x = -5; x <= 5; x += 1) {
        for(double y = -5; y <= 5; y += 1) {
            double z = x * x + y * y;

            // Print to console
            cout << "x = " << x
                 << ", y = " << y
                 << ", z = " << z << endl;
    
            // Save to file for GNUplot
            file << x << " " << y << " " << z << endl;
        }
        file << endl; // Separate rows for GNUplot 
    }

    file.close();   


    cout << "\nData saved to data.dat" << endl;

    return 0;
}


// cd "C:/Users/vasup/OneDrive/Desktop/MIG-21/Tic Tac"
/*

set term qt 0
set title "X vs Y"
set xlabel "X"
set ylabel "Y"
plot "surface.dat" using 1:2 with points pt 7 ps 1

set term qt 1
set title "Y vs Z"
set xlabel "Y"
set ylabel "Z"
plot "surface.dat" using 2:3 with points pt 7 ps 1

set term qt 2
set title "3D plot"
set xlabel "X"
set ylabel "Y"
set zlabel "Z"
splot "surface.dat" using 1:2:3 with points pt 7 ps 1

LIKE SHARE AND SUBSCRIBE 

*/ 