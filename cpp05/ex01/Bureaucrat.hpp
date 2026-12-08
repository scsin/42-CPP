#ifndef BUREAUCRAT_h
#define BUREAUCRAT_h

#include <string>

class Bureaucrat {
    const std::string name;
    int grade;

    public:
        std::string getName( void ) const;
        int getGrade( void ) const;
        void incrementGrade( void );
        void decrementGrade( void );
        void signForm( void );

        Bureaucrat( void );
        Bureaucrat( std::string name, int grade );
        Bureaucrat( const Bureaucrat& brc );
        Bureaucrat& operator=( const Bureaucrat& brc );
        ~Bureaucrat( void );

        class GradeTooHighException : public std::exception {
            std::string _msg;

            public:
                GradeTooHighException( const std::string _msg );
                ~GradeTooHighException( void ) throw();
                const char* what() const throw();
        };
        class GradeTooLowException : public std::exception {
            std::string _msg;

            public:
                GradeTooLowException( const std::string _msg );
                ~GradeTooLowException( void ) throw();
                const char* what() const throw();
        };
};

std::ostream& operator<<( std::ostream& os, const Bureaucrat& brc );

#endif
