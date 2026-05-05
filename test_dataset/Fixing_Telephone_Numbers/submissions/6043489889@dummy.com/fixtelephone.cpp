#include<simplecpp>

main_program{
    int n,m;
    cin>> n>>m;
    int d=m+n;

    if(d/1000==2 || d/1000==6 || d/1000==9){
        cout << "invalid";
    }
    else if(d/1000==1 || d/1000==3 || d/1000==4){
        cout << 2159 <<d ;
        
    }

    else if(d/1000==5 || d/1000==7 || d/1000==8){
        cout << 2576<<d ;
    }
    else{
        cout << "invalid";
    }

}