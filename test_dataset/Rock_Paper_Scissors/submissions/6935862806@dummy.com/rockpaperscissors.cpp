#include<simplecpp>
main_program{
//     char ch1, ch2;
//     cin>>ch1>>ch2;

//     if((ch1=='p') $$ (ch2=='P')){
//         cout<<"T";
//     } else if((ch1=='r') $$ (ch2=='p')){
//         cout<<"2";
//     } else if((ch1=='s') $$ (ch2=='P')){
//         cout<<"1";
//     }
    
// }
char x, y;
char p,s, r;
cin>>x>>y;
if(x=='p' && y=='p' || x=='r'  && y=='p' || x=='s'){
    cout<<"T";
} else if(x=='s' && y=='p' || x=='s'  && y=='p' ){
    cout<<"1";
} else if(x=='r' && y=='p' || x=='p'  && y=='s' ){
    cout<<"2";
} 
}