#include <iostream>
using namespace std;
int main () {
        int n;
        cin>>n;
        int open, close;
        bool error=false;
        while(n--) {
                char a;
                cin>>a;
                if (close>open) {
                        error=true;
                        if (a=='(') ++open;
                        else ++close;
                }
                else if (a=='(') ++open;
                else ++close;
        }
        if (error) cout<<"INVALID "<<(open-close)<<endl;
        else if (open==close) cout<<"VALID "<<0<<endl;
        else cout<<"INVALID "<<(open-close)<<endl;
        return 0;
}
