#include <iostream>
#include<iomanip>
using namespace std ; 
int main (){
double a,b,c,d;
cin>>a>>b>>c>>d;
double area=((a*b)-(0.5*(b-d)*(a-c)));
cout<<fixed<<setprecision(6)<< area;
return 0 ;
}













