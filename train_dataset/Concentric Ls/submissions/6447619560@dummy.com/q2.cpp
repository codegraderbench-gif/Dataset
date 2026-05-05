#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i=1;
        if(n%2!=0){
                while(i<=n){

                if(i%2!=0){
                        repeat(i){
                cout<<"o ";
                        }
                repeat((n-i)/2){
                        cout<<"x o ";}
                        cout<<endl;
                        i++;
                }

        else{
                repeat(i){
                        cout<<"x ";
                         }
                repeat((n-i)/2){
                cout<<"o x ";
                }
                cout<<"o";
                cout<<endl;
                i++;
        }
                }
        }
                else{
                        while(i<=n){
                                if(i%2!=0){
                                        repeat(i){
                                                cout<<"o ";
                                        }
                                        cout<<"x ";
                                        repeat((n-i)/2){
                                        cout<<"o x ";
                                        }
                                        cout<<endl;
                                i++;}
              else{
                                repeat(i){
                                cout<<"x ";
                                }
                                repeat((n-i)/2){
                                        cout<<"o x ";
                                }
                                cout<<endl;
                                i++;
                                }
                        }}

}


                            
