#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int i =1;
        int max=0;
        int sum=0;
        while(i<=n){
                char l;
                cin>> l;
                if(l=='a' ||l=='e'||l=='o'||l=='i'||l=='u')sum++;
                else sum =0;
                if(sum>max)max=sum;
                i++;
        }
        cout<< max;
}
