/* [ a11 a12 a13 ]*/
// [ a21 a22 a23 ]
// [ a31 a32 a33 ]  // architecture for tic tac toe 

#include<iostream>
#include<iomanip>
#include<conio.h>
using namespace std;
int main()
{
     char dir ='a';
     char a11,a12,a13;
     char a21,a22,a23;
     char a31,a32,a33;
 
    a11='-' , a12 ='.',a13='-';  // storing variables 
     a21='.' , a22 =',',a23='.';
    a31='.' , a32 =',',a33='.';

   //  a11='.' , a12 ='.',a13='.';  // storing variables 
   //  a21='.' , a22 ='.',a23='.';
   //  a31='.' , a32 ='.',a33='.';

  // create 
   bool a_used =false;
   bool b_used =false;
   bool c_used =false;

    bool d_used =false;
    bool e_used =false;
    bool f_used =false;

    bool g_used =false;
    bool h_used =false;
    bool i_used =false;

    while( dir!='m') // m is for exit 
    { 
             cout<< " the elements to change is to look from posn a,b,c "<<endl;
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             
             dir=getche();
             switch(dir)
             {
                    case 'a':   // case a
                    if(a_used)
                    {
                        cout<< " \n already used ";
                        break;
                    }
                    a_used=true;
                    cout<< " enter new for a11"<<endl;
                    cin>>a11;break;
  
                    case 'b':   // case b
                    if(b_used)
                    {
                        cout<< " \n b already used ";
                        break;
                    }
                    b_used=true;
                    cout<< " enter new for a12"<<endl;cin>>a12;break;

                    case 'c':   // case c
                    if(c_used)
                    {
                        cout<< " \n c already used ";
                        break;
                    }
                    c_used=true;
                    cout<< " enter new for a13"<<endl;cin>>a13;break;

////////////////////////////////////////////////////////////////////////
                      case 'd':   // case d
                    if(d_used)
                    {
                        cout<< " \n d already used ";
                        break;
                    }
                    d_used=true;
                    cout<< " enter new for a21"<<endl;cin>>a21;break;
  
                    case 'e':   // case e
                    if(e_used)
                    {
                        cout<< " \n e already used ";
                        break;
                    }
                    e_used=true;
                    cout<< " enter new for a22"<<endl;cin>>a22;break;

                    case 'f':   // case f
                    if(f_used)
                    {
                        cout<< " \n f already used ";
                        break;
                    }
                    f_used=true;
                    cout<< " enter new for a33"<<endl;cin>>a23;break;

    ////////////////////////////////////////////

                      case 'g':   // case g
                    if(g_used)
                    {
                        cout<< " \n g already used ";
                        break;
                    }
                    g_used=true;
                    cout<< " enter new for a31"<<endl;cin>>a31;break;
  
                    case 'h':   // case h
                    if(h_used)
                    {
                        cout<< " \n h already used ";
                        break;
                    }
                    h_used=true;
                    cout<< " enter new for a32"<<endl;cin>>a32;break;

                    case 'i':   // case i
                    if(i_used)
                    {
                        cout<< " \n i already used ";
                        break;
                    }
                    i_used=true;
                    cout<< " enter new for a33"<<endl;cin>>a33;break;

             }
//////////////////////// gaming conditions put via if else loops 

           //CASE I : ROWS 
           if(a11==a12)   // row 1
           {
              if ( a12==a13 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  I ROW "<< endl; 
             exit(0);
              }
             }

             if(a21==a22)   // row 2
           {
              if ( a22==a23 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  II ROW "<< endl; 
             exit(0);
              }
             }
               if(a31==a32)   // row 3
           {
              if ( a32==a33 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<<" [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  III ROW "<< endl; 
             exit(0);
              }
             }

     //CASE II : COLMNS
           if(a11==a21)   // col 1
           {
              if ( a21==a31 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  I COL "<< endl; 
             exit(0);
              }
             }

             if(a12==a22)   // col 2
           {
              if ( a22==a32 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  II Col "<< endl; 
             exit(0);
              }
             }
               if(a13==a23)   // col 3
           {
              if ( a23==a33 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  III Col "<< endl; 
             exit(0);
              }
             }

//CASE II : DIAGONALS 
           if(a11==a22)   // ST Diag
           {
              if ( a22==a33 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  St Diag "<< endl; 
             exit(0);
              }
             }

             if(a13==a22)   // rev Diag
           {
              if ( a22==a31 )
              {
             cout<< " a | b | c "<<setw(10)<< " [ "<<a11<<" "<<a12<<" "<<a13<<" ] "<<endl;
             cout<< " d | e | f "<<setw(10)<< " [ "<<a21<<" "<<a22<<" "<<a23<<" ] "<<endl;
             cout<< " g | h | i "<<setw(10)<< " [ "<<a31<<" "<<a32<<" "<<a33<<" ] "<<endl;
             cout<< " Congrats you win  II Rev Diag "<< endl; 
             exit(0);
              }
             }


    }
}