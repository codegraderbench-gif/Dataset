int main_program{
        int n;
        cin>>n;
        char c,d;
        int r=0;
        cin>>d;
        repeat(n){
                c=d;
                cin>>d;
                if (c== ('a'||'A'||'e'||'E'||'i'||'I'||'o'||'O'||'u'||'U') && d!= ('a'||'A'||'e'||'E'||'i'||'I'||'o'||'O'||'u'||'U')) {
                        r=r+1;
                }
        }
        cout<<r;
}