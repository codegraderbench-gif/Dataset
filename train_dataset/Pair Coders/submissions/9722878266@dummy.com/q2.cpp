#include<simplecpp>
int main(){
    int a,b,c,d,e,f;
    cin >> a;
    cin >> b;
    cin >> c;
    cin >> d;
    cin >> e;
    cin >> f;
    if(a+d==2)
       if(b+e>=1)
         if(c+f>=1)
         cout<< "compatible";
         else
         cout<<"not compatible";
        else
        cout<< "not compatible"; 
    else
    cout<<"not compatible";    
             
    return 0;
}