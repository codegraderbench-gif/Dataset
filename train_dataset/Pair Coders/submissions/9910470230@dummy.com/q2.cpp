#include <simplecpp>
main_program {
        int nca,ncb,da,db,oa,ob;
        cin >> nca >> da >> oa;
        cin >> ncb >> db >> oa;
        int nc,d,o;
        nc=(nca==1 && ncb==1 ? 1 : 0);
        d=(da==1 || db==1 ? 1 : 0);
        o=(oa=1 || ob==1 ? 1: 0);

        if(nc==1 && (o==1 || d ==1)) {
                cout << "compatible" << endl;
        }
        else {
                cout << "not compatible" << endl;
        }
}
