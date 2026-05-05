#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i=0;
        int a,h,y;
        y=-1;
        bool g=true;
        for(;i<n && g==true;i++){
                cin>>a;
                if(y>=a && y!=1){
                    cout<<"false";
                    h=0;
                    break;
                }
                if((i==(n-1)) && (y==a) && (y==1)){
                    cout<<"false";
                    h=0;
                    break;
                }
                
                int p,q;
                p=0;
                q=1;
                bool t;
                t=true;
                for(;t==true;){
                        if(a==p||a==q||a==0){
                                t=false;
                                h=1;
                                g=true;
                        }
                        if(a<p){
                                h=0;
                                t=false;
                        }
                        p=p+q;
                        q=q+p;
                }
                if(h==0){
                    cout<<"false";
                    break;
                }
                y=a;
                
        }
        if(h==1){
            cout<<"true";
        }
}
