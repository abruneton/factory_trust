
/* #define REGISTER_CLASS(CLASSNAME) \
    namespace { \
        struct CLASSNAME##_registrar { } ; \
        static CLASSNAME##_registrar _##CLASSNAME##_registrar_instance; \
        extern "C" void* const _force_link_##CLASSNAME \
            __attribute__((used, section("force_link"))) = (void*)&_##CLASSNAME##_registrar_instance; \
    }
*/

/* #define REGISTER_CLASS(CLASSNAME) \
    extern "C" void* const _force_link_##CLASSNAME \
        __attribute__((used)) = (void*)#CLASSNAME;
*/

 #define REGISTER_CLASS(CLASSNAME) \
    extern "C" void _force_link_##CLASSNAME() {} \
    extern "C" __attribute__((used)) void _force_link_##CLASSNAME();

class Objet_U { 
public :
    virtual void foo() = 0;
};

class Type_info
{

public:
    Type_info() { }
    Type_info(  Objet_U* (*f)()  );

    static const Type_info* les_types[1];
    
    // Pointeur pour creer l objet de la classe
    Objet_U* (*creer_instance_)()= nullptr;
    
};


