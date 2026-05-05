#include <simplecpp>
main_program {
int n,count=0,x=0; char a; bool b = true;
cin >> n;
for (int i=1,x=0;i<=n;i++) {
cin >> a;
int p = a - 'a'+1 ; cout << p;
if((p==1 || p== 5 || p==9 || p==15 || p==21)&&b) {
        x++ ;
}
else b=false;
}
}
cout << x;
}