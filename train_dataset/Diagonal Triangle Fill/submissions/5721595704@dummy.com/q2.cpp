#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i = 1;
        if(n>=1 && n<=13){
        while(i<=n){

                        for(int j = 0; j<=n-i; j++){
                                if(((i*i+i)/2)<10){
                                        cout<<"0"<<((i*i+i)/2)+(j*j+j)/2;

                                }
                                else{
                                        cout<<((i*i+i)/2)+(j*j+j)/2;
                                }
                        }
                        cout<<endl;
                i++;

        }
        }
}
