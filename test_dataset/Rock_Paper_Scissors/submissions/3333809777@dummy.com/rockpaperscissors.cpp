#include <simplecpp>

main_program{

char p1;
char p2;

cin>>p1>>p2;

if (p1=='r'){

    if(p2=='p'){
        cout<<"2";}
   else if(p2=='r'){
        cout<<"T";}
   else{
    cout<<"1";
   }
}
if (p1=='s'){
    if(p2=='p'){
        cout<<"1";
    }
    else if(p2=='s'){
        cout<<"T";}
    else{
        cout<<"2";
    }
}

if (p1=='p'){
    if(p2=='r'){
       cout<<"1";}
    else if(p2=='p'){
        cout<<"T";}
    else {
        cout<<"2";}
    
}

}