#include <simplecpp>
main_program
{

    int n,count=0;
    cin >> n;
    char ch1;
    cin >> ch1;
    for(int i=1;i<=n-1;i++)
    {
    char ch2;
    cin >> ch2;
    if((ch1=='a'||ch1=='e'||ch1=='i'||ch1=='o'||ch1=='u')&&(ch2!='a'&&ch2!='e'&&ch2!='i'&&ch2!='o'&&ch2!='u'))
    {
        count++;
    }
    if(i==n-1 && ((ch1=='a'||ch1=='e'||ch1=='i'||ch1=='o'||ch1=='u')&&(ch2=='a'||ch2=='e'||ch2=='i'||ch2=='o'||ch2=='u')))
    {
    count++;
    }
    ch1=ch2;
    }
    cout << count;
}

