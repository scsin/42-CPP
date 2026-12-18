#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include <fstream>
#include <iostream>
#include <string>

void ShrubberyCreationForm::action() const {
    std::string tree = "      \\ /\n"
                       "     - * -\n"
                       "      /o\\\n"
                       "     /*~~\\\n"
                       "    /o~*~o\\\n"
                       "   /~o~o~~*\\\n"
                       "  /*~~o~*~~o\\\n"
                       " /~o~~*~o~~*~\\\n"
                       "/o~*~~o~*~~o~~\\\n"
                       "~`~`~`|~|`~`~`~\n"
                       "     |===|\n"
                       "     |---|";

    std::string filename = this->_target;
    filename.append( "_shrubbery" );
    std::ofstream ostrm( filename, std::ios::out );
    ostrm.write( tree.c_str(), tree.size() );
    std::cout << "      File created\n";
}

ShrubberyCreationForm::ShrubberyCreationForm( void ) {
    std::cout << "    ShrubberyCreationForm Default constructor called" << "\n";
}

ShrubberyCreationForm::ShrubberyCreationForm( std::string _target )
    : AForm( "s_frm", 145, 137 ), _target( _target ) {
    std::cout << "    ShrubberyCreationForm constructor called" << "\n";
}

ShrubberyCreationForm::ShrubberyCreationForm(
    const ShrubberyCreationForm& s_frm )
    : AForm( "s_frm", 145, 137 ), _target( s_frm._target ) {
    std::cout << "    ShrubberyCreationForm copy constructor called" << "\n";
}

ShrubberyCreationForm&
ShrubberyCreationForm::operator=( const ShrubberyCreationForm& s_frm ) {
    if (this != &s_frm) {
        this->_target = s_frm._target;
        std::cout << "    ShrubberyCreationForm copy assignment called" << "\n";
    }
    return ( *this );
}

ShrubberyCreationForm::~ShrubberyCreationForm( void ) {
    std::cout << "    ShrubberyCreationForm destructor called" << "\n";
}
