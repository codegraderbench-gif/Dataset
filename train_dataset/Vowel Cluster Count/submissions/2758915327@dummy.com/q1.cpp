#include<simplecpp>

main_program{
        int n;
        cin >> n;
        char x;
        cin >> x;
        int cluster=0;
        int i=0;
        while(i<n)
        {if (x== 'a' || x== 'e' || x== 'i' || x== 'o' ||  x== 'u')
                {cluster++;
                        i++;
                        while(i<n)
                {cin>> x;
                if(x== 'a' || x== 'e' || x== 'i' || x== 'o' ||  x== 'u')
                {i++;
                continue;}
                else {i++;
                break;}}
                        }
                        else {i++;
                        cin>> x;}}

cout << cluster << endl;
}
