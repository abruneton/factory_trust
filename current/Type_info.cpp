
#include <Type_info.h>

const Type_info* Type_info::les_types[1];


Type_info::Type_info(  Objet_U* (*f)()   )  :
    creer_instance_ (f)  // function pointer copy
{
  // Recording of the type:
  les_types[0] = this;
}


