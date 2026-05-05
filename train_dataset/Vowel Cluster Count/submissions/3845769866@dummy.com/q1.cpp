#include<simplecpp>

main_program{
        int n,
            count=0;
        cin >> n;


        repeat(n)
                {char c;
                cin >> c;

                if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u')
                        count = count + 1;
                else
                        count = count;}

        cout << count << endl;
}
