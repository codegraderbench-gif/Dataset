#include<simplecpp>
char f(int i, int j){
        if(i>=j){
                if(i%2==1) return 'o';
                else return 'x';
        }
        else{
                if(j%2==1) return 'o';
                else return 'x';
        }
}
main_program{
        int n;
        cin>>n;
        int i=1,j=1;
        while(1){
                if(j<=n){ cout<<f(i,j); j++;}
                if(j==n+1){j=1;i++;cout<<endl;}
                if(j==1&&i==n+1) break;
        }
}
