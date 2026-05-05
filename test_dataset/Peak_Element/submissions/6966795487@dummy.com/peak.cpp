#include<iostream>

int main()
{

        int n, max;

        std::cin >> n;

        int m=n;

        int p[100];

        for (int i=0; i<n; i++)
        {

                std::cin >> p[i];

        }
        for (int i=0; i<n; i++)
        {

                if(p[i]<p[i+1] && p[i+1]>p[i+2])
                {
                        max = i+1;
                        break;
                }
                else continue;

        }

        for(int i=0; i<(n-1)/2; i++)
        {

                std::swap(p[i],p[m-1]);
                m--;

        }
        for(int i=0; i<n; i++)
        {

        std::cout << p[i] << " ";

        }

        std::cout << "\n";
        std::cout << max;

}