#include<simplecpp>
main_program{
        int n; cin >> n;
        int clusterCount=0;
        char ch, prev;
        cin>>prev;
        if(prev=='a'||prev=='e'||prev=='i'||prev=='o'||prev=='u'){clusterCount++;}
        repeat(n-1){
                cin>>ch;
                if((!(prev=='a'||prev=='e'||prev=='i'||prev=='o'||prev=='u'))||(clusterCount==0)){
                        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
                                clusterCount++;
                        }
                }
                prev=ch;
        }
        cout << clusterCount;
}
