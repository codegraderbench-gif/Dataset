#include <iostream>
using std::cin;using std::cout;
struct fibn{int i,n;};
int fibgen(int n){int a=0,b=1,c;
    if (n==2){return 1;}
    else if (n==1){return 0;}
    else{
        for(int i=2; i<n;i++){c=a;a=b;b=c;b+=a;}
        return b;
    }

}
bool fibcheck(int n){
    for(int i=1; n>=fibgen(i);i++){if (n==fibgen(i)){return 1;}}
    return 0;
}
int main(){
    int n,a,b=-1;bool t=true,c1=0;
    cin >> n;
   for (int i=0; i<n;i++){cin >> a;
    if(fibcheck(a) && (a>b || (a==b && b==1))){if (b==a && !c1){c1=1;b=a;t=true;} else if (b==a && c1){t=false;break;}else{ b=a;t=true;}}
    else{t=false;break;}
    }

if (t){cout << "true";}
else {cout << "false";}
}

