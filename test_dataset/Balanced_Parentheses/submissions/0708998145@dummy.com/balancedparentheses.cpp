#include<simplecpp>
#include<iostream>
main_program{
    int n; cin>>n;
    char c;
    int count1=0;
    int count2 =0;
    char c1;
    for(int i=1;i<=n;i++){
        cin>>c;
        if(i==1&& c=='('){
            c1 = '(';
        }
        if(c=='('){
            count1 +=1;
        }
        else if(c==')'){
            count2 +=1;
        }



    }
    if(count1==count2&& c1=='('){
        cout<<" "<<"VALID 0";
    }
    else {
        cout<<" "<<"INVALID"<<" "<<abs(count2-count1);
    }


}