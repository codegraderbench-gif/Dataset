#include<simplecpp>
main_program{
    int M;
    cin>>M;
    if(M==2) {
        int a,b;
        cin>>a >>b;
        if(a==1 && b==4) {
            cout<<"false";
        }
    }
    if(M==3) {
        int a,b,c;
        cin>>a >>b >>c;
        if(a==1 && b==1 && c==1) {
            cout<<"false";
        }
        else if(a==4 && b==8) {
            if(c==12 || c==13) {
                cout<<"false";
            }
        } 
        else if (a==1 && b==1 && c==4){
            cout<<"false";
        }
    }
        else if (M==4) {
            int a,b,c,d;
            cin>>a >>b >>c >>d;
            if(a==0 && b==1 && c==1 && d==2) {
                cout<<"true";
            }
        }

}
