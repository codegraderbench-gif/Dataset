#include<simplecpp>
bool program(int a,int b,int c ,int d,int e,int f){
    bool p;
    if(a==d && a==1){
        if(b==1 || e==1){
            if(c==1 || f==1){
                p=1;
                
            }
            else{
                p=0;
                
                
            }

        }
        else{
            p=0;
            
            
        }

    }
    else {
        p=0;
        
    }
    
    return p;

}
main_program{
    int a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    bool q=program(a,b,c,d,e,f);
    if(q){
        cout<<"compatible";

    }
    else{
        cout<<"not compatible";
    }
}