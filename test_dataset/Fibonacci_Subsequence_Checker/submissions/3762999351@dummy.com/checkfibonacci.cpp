#include<simplecpp>
int fib(int n){
        int n1=0,n2=1,n3;
        if(n==1) return n1;
        if(n==2) return n2;
        n=n-2;
        while(n>0){
                n3=n2+n1;
                n1=n2;
                n2=n3;
                n--;
        }
        return n3;
}
main_program{
        int counter,inp; //number of inputs,input
        bool test=true; //subsequence property
        cin >> counter >> inp;
        for(int i=1;counter>0;i++){
                if(inp>fib(i)) continue;
                else if(inp==fib(i)){
                        counter--;
                        if (counter==0) break;
                        cin >> inp;
                }
                else if(inp<fib(i)){
                        test=false;
                        break;
                }
        }
        if(test==true) cout<< "true";
        else if(test==false) cout << "false";
}
