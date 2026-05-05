#include<simplecpp>
main_program{
double y;
cin>>y;
double term=y,sum=y;
int i=1;
while(abs(sin(sum)-y)>0.0000001){
	term=term*(y*y)*((2*i)-1)*((2*i)-1)/(((2*i)+1)*(2*i));
	sum=sum+term;
        i++;
}
cout<<sum<<endl;
}
