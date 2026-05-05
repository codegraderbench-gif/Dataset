#include<simplecpp>

int F(int k){
    int a=1,b=1,c;
    if( (k==0) || (k==1) ) { c=1;} // c is kth term,
    else{
    for( int x=1,a=1,b=1 ; x<=(k-1) ; x++){
        c = a+b;
        a=b;
        b=c;
        }
    }
}

int pos(int i){
    int n=0;
    while(1){
        if (i==F(n)) { return n;}
        else n+=1;
    }
}

bool inFibo(int i, int k){
    for( int t=F(k) ; ; k++){
        if( i==F(k) ){ return true;}
    }
    
}


main_program{
    int m,i,k=0;
    cin >> m;
    
    while(m>0){
        cin>>i;

        if(inFibo(i,k)==false){ cout<<"false"; break;}
        else (inFibo(i,k)==true){ k = pos(i)+1 ;}

        m -= 1;
    }
    cout<<"true";
}