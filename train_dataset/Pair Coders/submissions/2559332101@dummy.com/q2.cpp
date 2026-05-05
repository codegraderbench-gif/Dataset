#include<iostream>
using namespace std;
int main(){
    bool a,b,c,d,e,f;
    cin >> a >> b >> c >> d >> e >> f;
    if(((a==1)&&(d==1))&&(((b==1)||(e==1))&&((c==1)||(f==1)))){
        cout << "compatible";
    }
    else{
        cout << "not compatible";
    }
}