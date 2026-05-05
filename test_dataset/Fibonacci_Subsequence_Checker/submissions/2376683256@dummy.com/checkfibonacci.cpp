include<simplecpp>
main_program{
        int n;
        cin >>n;
        int i=0;
        int j=1;
        int a,b,k,c;
        cin >> a>>b;
        int s=0;
        int w=0;
        repeat(1000){
                k=s;
                s=i+j;
                if(a==k&&b==s){
                for(int i=1;i<=n-2;++i){
        cin>>c;
        if(c==(a+b)){
                ++w;    }

        a=b;
        b=c;
                }
        if(w==(n-2)){
        cout << "True";}
        else {
        cout << "False";
                }

                }
                i=j;
                j=s;





        }
}
