#include<simplecpp>   
int main(){
    char x,y;
    cin>>x>>y;
    if (x == y)
    {
        cout<<"T"<<endl;
    }
    else if (x == 'r'){
        if(y=='s'){
            cout<<"1";
            }
            else if(y=='p'){
                cout<<"2";    
            }
    }
 else if(x =='p'){
        if(y=='r'){
            cout<<"1";
        }
        else if(y=='s'){
            cout<<"2";
        }
    
    }
     if(x=='s'){
        if(y=='p'){
            cout<<"1";
        }
        else if(y=='r'){
            cout<<"2";
        }
     

    }
}