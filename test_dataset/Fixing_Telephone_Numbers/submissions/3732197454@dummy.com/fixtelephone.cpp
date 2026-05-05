#include <simplecpp>

int main(){
    int m,n;
    cin>>m;
    cin>>n;
    int s=m+n;
    int firstd = (s/1000);
    if((firstd==0 )|| (firstd==2)||(firstd==6)||(firstd==9))
     {cout<<"invalid";}
    else if((firstd==1)||(firstd==3)||(firstd==4)) {
            cout<<"2159"<<s<<endl;}
      else if((firstd==5)||(firstd==7)||(firstd==8)) {
        cout<<"2576"<<s<<endl;}
         

    }

