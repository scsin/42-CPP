#ifndef BUREAUCRAT_h
#define BUREAUCRAT_h

#include <string>

class Bureaucrat {
    const std::string name;
    int grade;

    class GradeTooHighException;
    class GradeTooLowException;

    public:
        void getName( void );
        void getGrade( void );
        void incrementGrade( void );
        void decrementGrade( void );

        Bureaucrat( void );
        Bureaucrat( const Bureaucrat& brc );
        Bureaucrat& operator=( const Bureaucrat& brc );
        ~Bureaucrat( void );
};

#endif
