#include<simplecpp>
main_program{
    int a,b,c;
    cin>>a>>b>>c;
    int z=0;
    int e,f,g;
    cin>>e>>f>>g;
    if(g==0 && c==0){
        z=0;
    }
    else {
        z++;
    }
    
    if(b==0 && f==0){
        z=0;
    }
    else {
        z++;
    }
    if(a==1 && b==1){
        z++;
    }
 
    if(z==3){
        cout<<"compatible"<<endl;
    }
    else{
        cout<<"not compatible"<<endl;
    }    
} 