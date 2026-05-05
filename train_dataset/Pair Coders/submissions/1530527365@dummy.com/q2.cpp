#include<simplecpp>

void compare(int a, int b, int c,int d, int e, int f){

    bool ans=false;
    
    if(a==d){
        if((b==1 && e==1)){
            if((c==1 && f==1)|| (c==1 && f==0)||(c==0 && f==1)){
                ans=true;
            }
        }
        else if((b==1 && e==0)){
            if((c==1 && f==1)|| (c==1 && f==0)||(c==0 && f==1)){
                ans = true;
            }
        }
        else if((b==0 && e==1)){
            if((c==1 && f==1)|| (c==1 && f==0)||(c==0 && f==1)){
                ans = true;
            }
        }
    }
    else{
        ans=false;
    }

    if(ans==true){
        cout<<"compatible";
    }
    else if(ans==false){
        cout<<"not compatible";
    }
}

main_program{
    int a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    compare(a,b,c,d,e,f);
}