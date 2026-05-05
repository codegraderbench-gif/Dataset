 #include<simplecpp>
main_program
{
        int n;
        cin >> n;
        int m=n;
        int x=1;
        int d=0;

        for(int i=1;i<=n;i++)
        {
                for(int j=1;j<=m;j++)
                {
                        if(x<10)
                                cout << "0" << (x+d) << " ";
                        else
                                cout << (x+d) << " ";

                        d++;
                        x=x+d;
                }
                d++;
                cout << endl;
                m--;
                x=i+d;
        }
}
