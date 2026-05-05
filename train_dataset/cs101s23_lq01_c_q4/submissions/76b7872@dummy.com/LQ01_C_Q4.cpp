#include<simplecpp>
main_program{

int a, b, m = 1, c, d = 2;

cin >> a >> b;

c = a;
while(m<2000 && c>a-1){
m = sqrt((c*c) + (d*d));

if(c > d){
c = a;
d++;
continue;}

if( pow(m,2) == pow(c,2) + pow(d,2) && m < b+1 ){
cout << c << " " << d << " " << m << endl;
c++;
}

else{
c++;
}
}
}
