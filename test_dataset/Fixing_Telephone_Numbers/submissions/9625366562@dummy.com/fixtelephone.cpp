#include <iostream>
using namespace std;
int main() {
    int n1;
    int n2;
    cin>>n1;
    cin>>n2;
    int sum = n1+n2;
    if(sum>=1000 && sum<2000) cout<<(21590000+sum);
    else if(sum>=3000 && sum<5000) cout<<(21590000+sum);
    else if(sum>=5000 && sum<6000) cout<<(25760000+sum);
    else if(sum>=7000 && sum<9000) cout<<(25760000+sum);
    else if(sum>=9000 || sum<1000) cout<<"invalid";
    else if(sum>=2000 && sum<3000) cout<<"Invalid";
    else if(sum>=6000 && sum<7000) cout<<"Invalid";

}