#include <simplecpp>

main_program {
int start, end, i=0, j=0, k=0, m=0, z=0, x=0, y=0;
float l=0;
cin >> start >> end;

for (i=start; i<=end; i++){
for (j=i; j<=end; j++){

k= i*i + j*j;
l= sqrt((1.0*i)*(1.0*i) + (1.0*j)*(1.0*j));
m= sqrt(k);
if (l==m){


for (z=2; z<=i; z++){
x=0;
if (i%z==0 && j%z==0 && m%z==0){
x=1;
break;

}

}
if (x==0 && m<=end)
{
cout << i << " " << j << " " << m << endl;
y=1;
}



}
}
}
if (y==0)
cout << 0 << endl;
}

