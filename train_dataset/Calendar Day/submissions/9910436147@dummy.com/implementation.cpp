int noOfdays(int m)
if ( (m<=7) && (m%2!=o) )
                cout<<"31"<<endl;

        else if ( (m>7) && (m%2==0) )
                cout<<"31"<<endl;

        else if ( m==2)
                cout<<"28"<<endl;

        else cout<<"30";
                   
main_program{
        int n;
        cin>>n;
        

        cout<< noOfdays(n)
}
int oneWeekLater(int d, int m)
d = d + 7 ;
        return d;

main_program{
        int p , q;
        cin>>p;
        cin>>q;
        cout<< oneWeekLater(p,q)<<endl;
}