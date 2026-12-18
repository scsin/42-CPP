#ifndef PRESIDENTIALPARDONFORM_H
#define PRESIDENTIALPARDONFORM_H

#include "AForm.hpp"
#include <string>

class PresidentialPardonForm : public AForm {
  private:
    std::string _target;

  public:
    virtual void action() const;
    PresidentialPardonForm( void );
    PresidentialPardonForm( std::string _target );
    PresidentialPardonForm( const PresidentialPardonForm& s_frm );
    PresidentialPardonForm& operator=( const PresidentialPardonForm& s_frm );
    ~PresidentialPardonForm( void );
};

#endif
