#include <simplecpp>
main_program{
        int N;
        char word;
        cin >> N;
        int count=0;
        for (int i=0; i<=N; i++)
                count++;
        cin>>word;
        int num=0;
        if(word=='a'||word=='e'||word=='i'||word=='o'||word=='u') num++;

        cout<<num<<endl;
}
