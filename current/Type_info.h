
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


