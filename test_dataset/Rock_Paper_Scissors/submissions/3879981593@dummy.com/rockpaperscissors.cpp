#include <simplecpp>
main_program {
    char a,b,r,p,s;
    cin>>a>>b; 
    if (a==b){
        cout<<"T";
        
    }
     if  ((a=='r' && b=='p')||(a=='s' && b=='r')||(a=='p' && b=='s')) {
        cout<<"2";
       
    }
    if ((a=='r' && b=='s')|| (a=='s' && b=='p')||(a=='p' && b=='r')) {
        cout<<"1";
    }
}