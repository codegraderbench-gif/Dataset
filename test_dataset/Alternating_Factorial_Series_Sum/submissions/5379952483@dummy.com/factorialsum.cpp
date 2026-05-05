#include<simplecpp>
#include<iomanip>
int fact(int n)
{  int facta=1;
    for(int i=1;i<=n;i++)
     facta=facta*i;
    return facta;
}
main_program
{   
    int N ;double sum=0;
    cin>>N;
    for(int j=1;j<=N;j++)
    {   int c=j+1;
        sum=sum + pow((-1),c)/fact(j);
  }
std::cout<<std::setprecision(6)<<std::fixed<<sum;

}