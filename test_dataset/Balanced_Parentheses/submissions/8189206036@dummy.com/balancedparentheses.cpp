#include<simplecpp>
main_program{
    cin>>noskipws;
    char exp;
    int str=0,end=0,diff;
    cin>>exp;
    while(true){
        for(cin>>exp;diff>=0;cin>>exp){
            if(exp=='('){
                str+=1;
            }else if(exp==')'){
                end+=1;
            }
            diff=str-end;
        }
        if(diff<0){
            for(cin>>exp;diff>=0;cin>>exp){
            if(exp=='('){
                str+=1;
            }else if(exp==')'){
                end+=1;
            }
            diff=str-end;
            cout<<"INVALID"<<diff<<endl;
            break;
        

        }
        if(diff==0){
            cout<<"VALID"<<diff<<endl;
        }
        
    }
    
    }
}

    
    