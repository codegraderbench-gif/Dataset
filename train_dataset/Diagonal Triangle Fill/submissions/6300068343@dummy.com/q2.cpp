#include<simplecpp>
main_program{
        int n;
        cin >> n;
        int k=0;//increment for starting position of loop
        int r=1;//row no
        int loop=n;//loop limit
        while(n>0){
                int a=1;
                a=a-r;
                int t=r;
                while(t>0){
                        a=a+t;
                        t--;
                }

                for(int i=k;i<loop;i++){
                        a=a+i;
                        if(a<10){
                                cout<<0<<a;}
                        else{
                                cout<< a;}
                        cout<<" ";
                }
                k++;
                r++;
                n--;
                cout<<endl;
        }
}