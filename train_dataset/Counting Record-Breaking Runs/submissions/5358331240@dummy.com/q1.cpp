#include<simplecpp>

main_program{
        int n,count=1;
        cin>>n;
        float current_rec, next_rec;

        cin>>current_rec;

        while(n>1){
                n--;

        cin>>next_rec;

        if(next_rec < current_rec){
                count=count+1;}


        current_rec = next_rec ;
        }

        cout<<count<<endl;
}