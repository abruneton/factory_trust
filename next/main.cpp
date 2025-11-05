#include <iostream>

#include <One_cls.h>


int main(int argc, char ** argv)
{
    using namespace std;
    cout << "coucou" << endl;
    
    // instancie:
//    One_cls();
    
    // Factory pattern:
    const Type_info & typ1 = *Type_info::les_types[0];
    
    Objet_U * obj = typ1.creer_instance_();
//    One_cls * o = static_cast<One_cls*>(obj);  // DON'T USE THIS ! or compiler will see (and include) One_cls
    
    obj->foo();
        
}


