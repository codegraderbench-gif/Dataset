#include<simplecpp>

bool isValidAbbreviation(int n) {
    char w1, w2;
    int s1=0, s2=0, p1=1, p2=1;
    cin>>w1;
    for(int i=0; i<4; i++) {
        if((int w1>='A') && (int w1<='Z')) {
            w1+=32;
        }
        s1+=w1;
        p1*=w1;        
    }
    cin>>noskipws;
    for(int i=0; i<4; i++) {
        if((int w2>='A') && (w2<='Z')) {
            cin>>w2; c!='\n'; cin>>c;
            w2+=32;
        }
        s2+=w2;
        p2*=w2;
    }
    if((s1==s2) && (p1==p2)) {
        return true;
    } else {
        return false;
    }

    main_program {
        int n;
        char w1, w2;
        cin>>w1;
        cin>>w2;
        bool c=isValidAbbreviation;
        if(c==1) {
            cout<<"yes";
        } else {
            cout<<"no";
        }
    }

}