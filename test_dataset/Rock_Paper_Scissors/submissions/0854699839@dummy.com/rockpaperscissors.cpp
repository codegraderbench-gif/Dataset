#include<simplecpp>
main_program{
char c1,c2; //(c1 for choice of player 1 and c2  for player 2)
cin>>c1>>c2;
if(c1==c2){if(c1=='s'|| c1=='r'|| c1=='p'){
    cout<<"T"<<endl;}
else {cout<<"invalid input"<<endl;}
}
    else if (c1!=c2){
        if(c1=='r' && c2=='s'){
            cout<<"1"<<endl;
        }
      else  if(c1=='p' && c2=='r'){
            cout<<"1"<<endl;
        }
       else if(c1=='s' && c2=='p'){
            cout<<"1"<<endl;
        }
        else if(c1=='p' && c2=='s'){
            cout<<"2"<<endl;
        }
        else if(c1=='r' && c2=='p'){
            cout<<"2"<<endl;
        }
        else if(c1=='s' && c2=='r'){
            cout<<"2"<<endl;
        }
    else{cout<<"invalid input"<<endl;}
    }
}