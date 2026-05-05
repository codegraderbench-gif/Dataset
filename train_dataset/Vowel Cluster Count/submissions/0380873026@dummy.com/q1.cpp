#include<simplecpp>
main_program{
        int n,i=0;
        char x;
        cin>>n;
        while(true){
                cin>>x;
                if((x=='a')||(x=='e')||(x=='i')||(x=='o')||(x=='u')){
                        cin >> x;
                        if(!((x=='a')||(x=='e')||(x=='i')||(x=='o')||(x=='u'))){
                                i++;
                                n--;
                                if(n==0)
                                        break;
                        }
                n--;
                if(n==0)
                        break;
                }
                n--;
                if(n==0)
                        break;
                }
        if(i==0)
            cout << 0 << endl;
        else
            cout << i+1 << endl;
}


