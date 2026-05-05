#include<simplecpp>
    main_program{
        int n;
        cin>>n;
        int i;
        int j;
        for(i=n;i>=1;--i){
            repeat(n-i){
                cout<<" ";
            }
            for(j=0;j<n-(n-i);j++){
                if((j)%2==0){
                    cout<<"O";
                }
                else{
                    cout<<"X";
                }
                
            }
            cout<<endl;
        }
    }
    