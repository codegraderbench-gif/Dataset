#include<simplecpp>
main_program{
        int n;
        cin>>n;
        float temp1=0, temp2=0;
        int record=1;
        cin>>temp1;
        temp2=temp1;
        repeat(n-1){
                if(temp2>temp1){
                        temp2=temp1;
                }
                cin>>temp1;
                if(temp1<temp2){
                        record+=1;
                }
        }
        cout<<record<<endl;
}



