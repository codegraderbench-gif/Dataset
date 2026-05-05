# include <simplecpp>
main_program{
    int a=0;
    int b=1;
    int m;
    cin >> m;
    int i=0;
    int prevx,c;
    bool isseq = false;
    if(m>=1){
        
        cin >> prevx;
    }
    for(i=0; i<m-1; i++){
        int x;
        cin >> x;
        while(c<=5000){
            c=a+b;
            b=c;
            a=b;
            if(x==c){
                bool isseq=True;
                break;
            if(x!=c)continue;

        }
        
        }   

    }
    if (isseq==0) cout << "false";
    else if (isseq==1) cout << "true";
}

        
    
    
    