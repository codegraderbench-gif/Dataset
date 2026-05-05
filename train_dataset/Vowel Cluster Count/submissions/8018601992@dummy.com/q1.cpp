#include <simplecpp>
main_program{
int n, cluster=0;
char letter, prev_letter=' ';
cin >> n;

        for(int i =0; i < n; i++){
        cin >> letter;
        if(letter=='a'||letter=='e'||letter=='i'||letter=='o'||letter=='u'){
                if(prev_letter!='a'&&prev_letter!='e'&&prev_letter!='i'&&prev_letter!='o'&&prev_letter!='u') cluster++;
        }
        prev_letter = letter;
        }
cout << cluster;
}