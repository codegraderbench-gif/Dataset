#include<simplecpp>
main_program{
        int counto=0;
        int countc=0;
        int n;
        cin>>n;
        char c;
        for(int i=1;i<=n;i+=1){
                cin>>c;
                if(c=='('){
                        counto+=1;
                }
                else if(c==')' and counto==0){
                        countc=1;
                }
                else if(c==')' and counto!=0){
                    countc+=1;
                }
        }
        if(counto==countc){
                cout<<"VALID 0";
        }
        else{
                cout<<"INVALID "<<counto-countc;
        }
}