#include <simplecpp>
main_program{
    int n,b,c,e,f,i;
    bool d=true;
    cin >> n;
    i=0;
    string a;
    cin >> a;
    while(i<=n-1){
        if(a[i]=='('){
           e+=1;
        }
        else if(a[i]==')'){
            f+=1;
        }
        else if(e<f){
            d=false;
            cout << "INVALID ";
            break;
        }
        i++;
    }
    for(int i=0; i<=(n-1);i++){
        if(a[i]=='('){
           b+=1;
        }
        else if(a[i]==')'){
            c+=1;
        }
    }

    if(d==true&&(b-c)!=0){
        d=false;
        cout << "INVALID ";

    }
    else if(d==true) cout << "VALID ";
    cout <<b-c;
}
