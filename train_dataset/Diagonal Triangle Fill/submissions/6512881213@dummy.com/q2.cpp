#include<simplecpp>
main_program{
        cout<<"enter no of rows: ";
        int n;
        cin>>n;
        int diff=0;
        int b=1;
        int row=n;
        while(row>0){
                int temp=1;
                int i=0;
                while(i<row){
                        b+=diff;
                        diff++;
                        cout<<b<<" ";
                        i++;
                }
                cout<<endl;
                row=row-1;
                diff=temp+1;
                b=1;




        }
}
