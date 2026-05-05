#include<simplecpp>
main_program{
        int n;
        cin>>n;
        float r;
        cin>>r;
        float prevr=r;
        float nextr;

        int i =1;
        int c = 1;
        while(i<=n-1){
               cin>>r;
               i++;
               nextr=r;
               if(prevr>nextr){prevr = nextr;
                        c++; }
               else{ continue; }

        }
        cout<<c<<endl;
}
