#ifndef BUREAUCRAT_h
#define BUREAUCRAT_h

#include <string>

class Bureaucrat {
    const std::string name;
    int grade;

    public:
        std::string getName( void );
        int getGrade( void );
        void incrementGrade( void );
        void decrementGrade( void );

        Bureaucrat( void );
        Bureaucrat( const Bureaucrat& brc );
        Bureaucrat& operator=( const Bureaucrat& brc );
        void operator<<( const Bureaucrat& brc );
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

#endif
