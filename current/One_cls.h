#include <Type_info.h>



class One_cls : public Objet_U
{

// Declare_instanciable
public: 
    static Objet_U* creer_instance() ;                                        \
    static const Type_info info_obj;                                        \
    
public:
//    static A * an_inst_;

    void foo() override;

};

