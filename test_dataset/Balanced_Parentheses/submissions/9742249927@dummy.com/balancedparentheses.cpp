#include <simplecpp> 
main_program { 
    int n, opencount=0,closecount=0;
    cin>>n;
    char c;
    bool val=false;
    cin>>c;
    if(c==')'){
        closecount++;
        val=true;
    }
    else if(c=='('){
        opencount++;
    }

    for (int i=0;i<(n-1);i++){
        cin>>c;
        if(c=='('){
            opencount++;
        }
        else if(c==')'){
            closecount++;
        }
    }
    if(val){
        cout<<"INVALID"<<" "<<(opencount-closecount);
    }
    else{
        if((opencount-closecount)==0){
            cout<<"VALID"<<" "<<(opencount-closecount);
        }
        else{
            cout<<"INVALID"<<" "<<(opencount-closecount);
        }
    }
}