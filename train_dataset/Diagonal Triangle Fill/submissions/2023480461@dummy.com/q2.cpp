
main_program{
    int n ; cin>>n;
    int t = 1;
    int k = 1;
    int m = 0;

    for(int i =n; i>0; i--){
        for(int j = 1; j<=i; j++){
            k = k+m;
            if(k<10){
                cout<<0<<k<<" ";
            }else{
                cout<<k<<" ";
            }

            
            
            m++;
        }
        cout<<endl;
        k=t;
        t++;
        m = t;
        
    }
}