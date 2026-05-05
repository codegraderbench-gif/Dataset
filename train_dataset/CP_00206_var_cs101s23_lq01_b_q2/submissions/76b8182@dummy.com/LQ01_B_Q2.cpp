#include<simplecpp>
main_program{
int a; int b; int c; int d;
cin >> a >> b >> c >> d;
float e = ((a*1.0) / (b*1.0)) + ((c*1.0) / (d*1.0));
if(a<=100 && a>=0 && b <=100 && b>= 0 && c >= 0 && c <= 100 && d >= 0 && d<=100){
cout << e <<"\n";
}
else{
cout<<"invalid input"<<"\n";
}
}

