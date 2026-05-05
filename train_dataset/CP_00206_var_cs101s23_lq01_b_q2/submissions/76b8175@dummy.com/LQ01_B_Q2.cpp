#include<simplecpp>

main_program{

int a,b,c,d;
float result;

cin>>a>>b>>c>>d;

result = (((1.0*a)*(1.0*d)) + ((1.0*b)*(1.0*c)))/((1.0*b)*(1.0*d));                       // 1.0 is multiplied to each number to convert it to a floating type number
cout<<result;


}
