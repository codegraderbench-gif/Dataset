# include <simplecpp>
main_program{
float a,x,y,k;
unsigned int n;
unsigned int p=1;
const float e=2.17;
cout<<fixed;
cout.precision(6);
cin>>a>>x>>n;

y=sin(a);
x= y+(x-a)*sin(a);
y=x;
cout<<y<<" ";
k=(pow (e,a)-sin(a))/sin(a);
cout<<k;
}
