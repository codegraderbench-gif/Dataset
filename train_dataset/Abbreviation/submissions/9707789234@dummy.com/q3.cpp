#include<simplecpp>

int isValidAbbreviation(char b, char c = 'a') 
    {
        b = tolower(b);
        c = tolower(c);
        if (b == c){
        return 1;
        }
        else return 0;

    }

main_program{
cin >> noskipws;
char a,b,c,d,e,f,g,h;
cin >> a >>b>>c>>d>>e;

for(cin>>f; f!= '\n'; cin >>f){cin >> f;}
for(cin>>g; g!= '\n'; cin >>g){cin >> g;}
for(cin>>h; h!= '\n'; cin >>h){cin >> h;}

int z;
z = isValidAbbreviation(a,e)*isValidAbbreviation(b,f)*isValidAbbreviation(c,g)*isValidAbbreviation(d,h);

if (z == 1)
{cout << "yes";}
else {cout << "no";}
}