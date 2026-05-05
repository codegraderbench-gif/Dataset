#include<simplecpp>

main_program{
long double n,s1=1,s2=1,i=1,j=2;
int r;

cin>>n>>r;

if(r%2==0){

repeat(r/2){

s1=s1*(n-i+1)/i;

i=i+2;
}

repeat(r/2){

s2=s2*(n-j+1)/j;

j=j+2;
}
}
else{

repeat((r+1)/2){

s1=s1*(n-i+1)/i;

i=i+2;
}

repeat((r-1)/2){

s2=s2*(n-j+1)/j;

j=j+2;
}
}

cout<<s1*s2;
}
