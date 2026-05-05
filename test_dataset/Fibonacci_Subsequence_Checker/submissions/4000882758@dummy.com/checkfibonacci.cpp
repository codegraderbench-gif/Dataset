#include<simplecpp>
main_program{
    int M,d,count=0;
    bool p=true;
    cin>>M;
    
    for(int i=1;i<=M;i++){
        cin>>d;
        int a=0,b=1,c;
        while(true){
            
            c=a+b;
            if(d==c||d==a||d==b){
                
                p=true;
                
                break;
                
            }
            else {
                a=b;
                b=c;
                p=false;
                count++;
                if(count>50)break;
            };

        };
    };
    if(p==true)cout<<"true";
    else cout<<"false";
    
};
