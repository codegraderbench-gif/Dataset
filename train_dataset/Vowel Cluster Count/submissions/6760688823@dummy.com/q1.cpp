#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int clustercount=0;
    for (int i=0;i<n;i++){
        char ch;
        cin>>ch;
        
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            clustercount++;
            char ch2='a';
            
            while (ch2=='a'||ch2=='e'||ch2=='i'||ch2=='o'||ch2=='u'){
                cin>>ch2;
                i++;
                
                if (ch2=='a'||ch2=='e'||ch2=='i'||ch2=='o'||ch2=='u'){
                    continue;
                }
                else if (i==n){break;}
                
            }
        }
        else{
            continue;
        }

        }
            
    cout<<clustercount;
    }
