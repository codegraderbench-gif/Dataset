#include<simplecpp>

int F(int n){
    int a;
    if(n==0){
        a= 0;
    }else if(n == 1){
        a= 1;
    }else{
        a= F(n-1)+F(n-2);
    }
    return a;
}

main_program{
    int x=1 ;
    int y = 0;
    int a;
    int c=-1;
    cin >> a;
    for(int i=1;i <= a;i++){
        int b;
        cin >> b;
        if(b < y){
            x=0;
        }else{
            if(x==1){
        for(int i=c+1;F(i)< 5000;i++){
            if(b == F(i)){
                x=1;
                c=i;
                break;
            }else if(b < F(i)){
                x=0;
                break;
            }
        }
        
        y=b;
        }
        }
    }
    if(x == 0){
        cout << "false" << endl;
    }else if(x == 1){
        cout << "true" << endl;
    }
}