#include<simplecpp>
int main() {
    char c1,c2;int n;
    cin>>c1>>c2>>n;
     if (c1=='M') { if(c2=='B') {
        if(n==1|| n==2) {
            cout<<"H3";
                    }
  else cout<<"H4";     }
 else cout<<"H5";
     } else {
        if(c2=='B') {
            cout<<"H1";
        } else cout<<"H2";
     }
}