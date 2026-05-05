#include<simplecpp>
int main(){
    int m,n,p;
    cin >> m >> n;
    p=m+n;
    if(p<=9999 && p>=0){
        if(p/1000==1 || p/1000==3 || p/1000==4){
            int x;
            x=21590000+p;
            cout << x;
        }
        else{
            if(p/1000==5 || p/1000==7 || p/1000==8){
                int y;
                y=25760000+p;
                cout << y; 
            }
            else{
                cout << "invalid";
            }
        }
    }
}