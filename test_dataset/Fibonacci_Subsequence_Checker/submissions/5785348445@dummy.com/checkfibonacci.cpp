#include<simplecpp>
main_program{
    int M;
    cin>>M;
    int store=0;
    bool grand=false;
    int ones=0;
    while(M--){

        int a;
        cin>>a;
                if(a==1){
            ones++;
        }
        int x=0;
        int y=1;
        int z=1;
        bool checker=true;
        if(a>store||a==0){
            while(checker&&a>=x){
            int side=y;
            z=y+z;
            y=x+y;
            x=side;
            if(a==x||a==0){
                checker=false;
                store=a;
            }
        }
        if(!checker){
            continue;
        }
        grand=true;
     }
    }
    if(ones>2){
        cout<<"false";
    }
    if(grand){
        cout<<"false";
    }
    else if(!grand&&ones<=2){
        cout<<"true";
    }
}