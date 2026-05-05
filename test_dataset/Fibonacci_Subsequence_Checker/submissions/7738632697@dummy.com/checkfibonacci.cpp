#include<simplecpp>
int main(){
    int n;
    cin>>n;
    bool main=true;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        bool check=false;
        int pp=0,p=1;
        for(int i=0;i<100;i++){
            int pre=p+pp;
            if(pre==x || x==0){
                check=true;
                break;
            }
            pp=p;
            p=pre;
            
        }
        main=main &check;
    }
        if(main==true){
            cout<<"true";

        }
        if(main==false){
            cout<<"false";
        }
    }
        


        

  