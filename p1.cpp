// structures within structures 

#include<iostream>
using namespace std;

struct Distance  
{
  int feet;
  float inches;
};
struct Room
{
    Distance length;
    Distance width;
};
int main()
{

    Room dining;

    dining.length.feet=13;
    dining.length.inches=6.5;
     
    dining.width.feet=10;
    dining.width.inches=5.0;

  float l = dining.length.feet + dining.length.inches;
  float w =  dining.width.feet + dining.width.inches;

  cout<< " the results are "<< l << " and w result is "<<w;

}