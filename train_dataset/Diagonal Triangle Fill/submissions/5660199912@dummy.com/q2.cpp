#include<simplecpp>
main_program{
int n;
cin>>n;
int c=1;
int k=0;

while(c<(n*(n+1))/2){

    for(int i=0; i<n; i++){

        for(int j=0; j<n; j++){

                    for(; (i+j)==k; k++){
                
                    cout<<c++;
                    k++;
                    }
        }
    }
            
}
    return 0;
}