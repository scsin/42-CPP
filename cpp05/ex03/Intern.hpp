#include "AForm.hpp"
#include <iostream>
#include <string>

class Intern {
  public:
    AForm* makeForm( std::string _name, std::string _target_form );

    Intern( void );
    Intern( const Intern& intern );
    Intern& operator=( const Intern& intern );
    ~Intern( void );
};
