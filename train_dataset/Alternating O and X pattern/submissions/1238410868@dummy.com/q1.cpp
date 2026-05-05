main_program{
    int n;
    int i;
    int x; 
    char X;
    char O;
    cin >> n;
    for(i=n; i>0; --i){
            for (x=1;x<=i;++x){
                if(x%2 == 0){
                    cout << 'X';
                }
                if (x%2 == 1){
                    cout << 'O' ;
                }
            }
              cout << endl;  
                }
        }
    
