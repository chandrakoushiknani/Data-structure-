#include<iostream>
using namespace std;
int main(){
	double a,b,c;
    cout<<"Enter the values of a,b,c = ";
    cin>>a>>b>>c;
    double dis=d*d-4*a*c;
    double r1,r2;
    if(dis==0){
    	r1=r2=-b/(2*a);
   cout<<"the roots are real";
}
else if(dis>0){
	   r1=(-b + sqrt(dis)/2*a);
    r2=(-b - sqrt(dis)/2*a);
}

    return 0;
}
