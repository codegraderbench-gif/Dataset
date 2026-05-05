#include <simplecpp>
main_program{
int n,r;
cin >> n >> r;
int d = n-r; //Difference
long double t1 = d+1,t2 = 1; //Repeating terms
int i = 1;
while(i != r){
t2 = t1*d/(i+1);
t1 = t1 + t2;
i++;
}
cout << t1;
}
