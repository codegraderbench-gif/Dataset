#include<simplecpp>
main_program{
    int a,b,c,d,e,f;
    cin>>a>>b>>c;
    cin>>d>>e>>f;
    if(a==1 && d==1){
        if((b==1 || e==1) && c==1 || f==1){
            cout<<"compatible"<<endl;
        }
        else{
            cout<<"not compatible"<<endl;
        }
    }
    if(a!=1 || d!=1){
        cout<<"not compatible"<<endl;
    }
}