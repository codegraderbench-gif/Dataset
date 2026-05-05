#include<iostream>
#include<math.h>

using namespace std;

int main(){

int n;
cin>>n;
int i=1;
while(i>0){
        int t=n/pow(10,i);
        if (t==0) i++;
        else break;
}
int h= i - 1;
int l=1;
while(l<=h/2){
        int x=(pow(10,h-l));
        int y=pow(10,l+1);
                if (n/x - 10*(n/(10*x)) == n/y - 10*(n/(10*y)))
                        l++;
                else break;
        }
if (l==h/2 + 1) cout<<"1";
else cout<<"0";

}

