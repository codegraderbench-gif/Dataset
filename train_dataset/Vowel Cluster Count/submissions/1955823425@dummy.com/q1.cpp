#include<simplecpp>

main_program{
        char l1, l2='r';
        int n, nvc=0;
        cin >> n;
        // li == a || li ==e || li==i || li==o || li==r
        repeat(n){
                cin >> l1;
                if(!(l1 == 'a' || l1 =='e' || l1=='i'|| l1=='o' || l1=='u')&&(l2 == 'a' || l2 =='e' || l2=='i' || l2=='o' || l2=='u')){
                        nvc ++;
                }
                l2 = l1;
                }

                if (l1 == 'a' || l1 =='e' || l1=='i' || l1=='o' || l1=='u'){
                        nvc ++;
                }
                cout << nvc << endl;
}