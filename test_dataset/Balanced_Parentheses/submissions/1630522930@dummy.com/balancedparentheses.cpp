#include<simplecpp>
main_program {
 int n,a,b; a=0; b=0;  
 bool r=true; 
 cin>>n;
 for(int i=0;i<n;i++){
        char c;
        cin>>c;
        if(c=='(') {++a;}
        if(c==')') {++b;}
        if(b>a) {
            r=false; }        
        
    }
 if(a!=b) {r=false;}
 if(r) {cout<<"VALID"<<" "<<(a-b);}
 else {cout<<"INVALID"<<" "<<(a-b);}
}