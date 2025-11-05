#include <One_cls.h>

#include <iostream>

const Type_info One_cls::info_obj( One_cls::creer_instance );

Objet_U* One_cls::creer_instance() 
{
    return new One_cls();
}

void One_cls::foo()
{
    std::cout << "from foo" << std::endl;
}

