#include <simplecpp>
int f(int n){
    if (n==1){return 0;}
    else if (n==2){return 1;}
    else{int p=f(n-1); int q=f(n-2);
   return (p+q);}
}
bool check(int x){int y;
    for(int i=1;f(i)<=x;i++){
        if(f(i)==x){y=2;}
    }
    if(y==2){return true;}
    else{return false;}
}
main_program{int m; int n;
cin>>m; int count; int z;
for(cin>>n;count<m;count++){
    if (!check(n)){z==2;}
}
if(z==2){cout<<"false"<<endl;}
else{cout<<"true"<<endl;}

}