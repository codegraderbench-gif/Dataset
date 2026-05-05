#include<simplecpp>
void  sqroot(double& epsilon,double& S,double &x0,double &x1){


x1=(x0+S/x0)/2;

while(x1-x0>epsilon){
x0=x1;
x1=(x1+S/x1)/2;

}


}




main_program{double epsilon;
double S;
double x0,x1;
cin>>S;
cin>>epsilon;
x0=sqrt(S)-2;//approximate x0

sqroot(epsilon,S,x0,x1);
cout<<fixed;
cout.precision(5);
cout<<x1;
}




