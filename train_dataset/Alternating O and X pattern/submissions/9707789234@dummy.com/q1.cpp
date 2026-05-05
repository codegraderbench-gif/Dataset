#include<simplecpp>

main_program{
    int n;
    cin >> n;
    for(int i = 0; i < n; i++)
        {   
            int a = 1;
            for(int j = 0;j < n; j++)
                {
                    if (j < i){cout<<" ";}
                    else{
                        if((a%2) == 1){cout<<"O";}
                        if((a%2) == 0){cout<<"X";}
                        a += 1;}
                    }
                    
                cout<<endl;
                
        }


}
