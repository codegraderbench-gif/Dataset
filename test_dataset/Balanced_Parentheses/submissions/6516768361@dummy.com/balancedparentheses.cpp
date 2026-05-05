#include<simplecpp>
main_program{
    int n;
    cin>>n;
    char c;
    int i=1;
    int r=0;
    int l=0;
    for(int i=1;i<=n;i++){
        cin>>c;
        if(c=')'){
            r+=1;
        }
        else if(c='('){
            l+=1;
        }
        
        }
        cout<<l<<" "<<r<<endl;
if(l==r){
    cout<<"VALID 0";}
    else{cout<<"INVALID"<<" "<<l-r;}
        
}