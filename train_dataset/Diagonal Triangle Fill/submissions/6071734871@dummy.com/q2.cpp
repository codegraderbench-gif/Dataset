#include<simplecpp>
main_program{
        int n,a=1,b=1,x=2,y=1,z=1;
        cin>>n;
        int temp=n, temp2=n;
        for(int i=0; i<n; i++){
                while(temp>0){
                        if (a<10) cout<<"0";
                        cout<<a<<" ";
                        a=a+y;
                        y++;
                        temp--;}
                cout<<endl;
                temp2--;
                temp=temp2;
                b=b+x;
                a=b;
                x++;
                z++;
                y=z;}
}