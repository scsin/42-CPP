#ifndef ROBOTOMYREQUESTFORM_H
#define ROBOTOMYREQUESTFORM_H

#include "AForm.hpp"
#include <string>

class RobotomyRequestForm : public AForm {
  private:
    std::string _target;

  public:
    virtual void action() const;
    RobotomyRequestForm( void );
    RobotomyRequestForm( std::string _target );
    RobotomyRequestForm( const RobotomyRequestForm& s_frm );
    RobotomyRequestForm& operator=( const RobotomyRequestForm& s_frm );
    ~RobotomyRequestForm( void );
};

#endif
