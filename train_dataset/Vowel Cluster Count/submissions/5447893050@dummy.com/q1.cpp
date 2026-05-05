include<simplecpp>
main_program{
        char b;
        int n,j=0,k,h=0;
        cin>>n
        while(j<=n){
                k=0;
                while(j<n){
                cin>>b;
                if(b=='a'||b=='e'||b=='i'||b=='o'||b=='u'){
                        j++;
                        k=1;
                }
                else break;
                }
                h=h+k;
                j++;
        }
        cout<<h<<endl;
}
