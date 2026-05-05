#include<simplecpp>
main_program{
        int n;
        cin >> n;
        int cluster=0;
        char l,p=' ';
        for(int i=0;i<n;i++){
                cin >> l;
                if(l=='a'||l=='e'||l=='i'||l=='o'||l=='u'){
                         if(p!='a'&&p!='e'&&p!='i'&&p!='o'&&p!='u') cluster++;
                }
                p=l;
        }
        cout << cluster << endl;
}
