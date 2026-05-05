#include <simplecpp>
main_program{
char a,b;
long n,o=0;
cin >> n>>a;
b=a;
if(b=='a'||b=='i'||b=='e'||b=='o'||b=='u')
o=1;
repeat(n-1){
cin >> a;
if((b!='a'&&b!='i'&&b!='e'&&b!='o'&&b!='u') && (a=='a'||a=='i'||a=='e'||a=='o'||a=='u'))
        o=o+1;
b=a;
}
cout<<o;
}
