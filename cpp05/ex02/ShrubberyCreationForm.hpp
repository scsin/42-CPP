#ifndef SHRUBBERYCREATIONFORM_H
#define SHRUBBERYCREATIONFORM_H

#include "AForm.hpp"
#include <string>

class ShrubberyCreationForm : public AForm {
  private:
    std::string _target;

  public:
    virtual void action() const;
    ShrubberyCreationForm( void );
    ShrubberyCreationForm( std::string _target );
    ShrubberyCreationForm( const ShrubberyCreationForm& s_frm );
    ShrubberyCreationForm& operator=( const ShrubberyCreationForm& s_frm );
    ~ShrubberyCreationForm( void );
};

#endif
