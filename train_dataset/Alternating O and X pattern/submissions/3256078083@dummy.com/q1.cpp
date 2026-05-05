#include<simplecpp>
main_program{
    int n,x=0,y;
    cin>>n;
    repeat(n){
        repeat(x){cout<<" ";}
        y=n-x;
        while(y>0){
        cout<<"O";
        y -=1;
        if(y>0) {cout<<"X";}
        y -=1;
        
        }
        
        cout<<endl;
        x +=1;
    }
}