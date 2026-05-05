#include <iostream>
using namespace std;

int funcc(int& sum){
int p=sum/1000;
return p;
}

int main() {
int m;
cin>> m;
int n;
cin>> n;
int sum =m+n;

if(sum>=0 and sum<1000)
{cout<<"invalid"; }

if (sum>=1000 and sum <10000){
        int p= funcc(sum);
if (p==1 or p==3 or p==4){cout<<"2159"<<sum;}
if (p==5 or p==7 or p==8){cout<<"2576"<<sum;}
if (p==2 or p==6 or p==9){cout<<"invalid";}

                        }

}
