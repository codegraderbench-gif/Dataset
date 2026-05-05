#include <simplecpp>
main_program{
    int n;
    cin>>n;
    int j,count;
    char letter;
    j=0;
    count=0;
    while(j<n){
        cin>>letter;
    if(letter!='a'&&letter!='e'&&letter!='i'&&letter!='o'&&letter!='u'){j++;
    continue;}
    if(letter=='a'||letter=='e'||letter=='i'||letter=='o'||letter=='u'){
        count++;
        while((letter=='a'||letter=='e'||letter=='i'||letter=='o'||letter=='u')&&j<n)
        {
            j++;
            if(j==n){break;}
            cin>>letter;
            if(letter!='a'&&letter!='e'&&letter!='i'&&letter!='o'&&letter!='u'){
                j++;
                break;
            }

        }
    }
    }
    cout<<count;
}