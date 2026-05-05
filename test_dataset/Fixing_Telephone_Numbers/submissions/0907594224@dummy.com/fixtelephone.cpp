#include<simplecpp>
int main(){
    int c,d,f,g;
    cin>>c>>d;
    f= c+d;
    g=f/1000;
    if(g==1 || g==3 || g==4){
        f+=21590000;
        cout<<f;

    }
    else if (g==5 || g==7 || g==8){
        f+=25760000;
        cout<<f;
    }
    else 
    cout<<"Invalid"<<endl;

}