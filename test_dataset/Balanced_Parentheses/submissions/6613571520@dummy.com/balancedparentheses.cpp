#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int N,openCount=0,closeCount=0,flag=0;
    char c;
    for(int i =0;i<n;i++){
        cin>>c;
        if(c=='('){
            openCount+=1;
        }
        else if(c==')'){
            closeCount+=1;
        }

        if(i==0){
            if(c=='('){
                flag++;
            }
        }
        if(i==n-1){
            if(c==')'){
                flag++;
            }
        }
    }
    N=openCount-closeCount;
    if(N==0&&flag==2){
        cout<<"VALID "<<N;
    }
    else{
        cout<<"INVALID"<<N;
    }
}