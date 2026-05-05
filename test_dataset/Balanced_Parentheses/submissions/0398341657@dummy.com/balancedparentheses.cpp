#include<iostream>
using namespace std;
int main(){
        int n, opencount=0,closecount=0;
        char c;
        bool valid=true;
        cin>>n;

        for(int i=0;i<n;i++){
                cin>>c;
                if (c=='(') opencount++;
                else if (c==')') closecount++;
                if(closecount > opencount){
                        valid=false;
                }
        }
        if (!valid || opencount != closecount) cout<<"INVALID"<<" "<<opencount-closecount;
        else if (valid) cout << "VALID"<<" "<< opencount-closecount;
}
