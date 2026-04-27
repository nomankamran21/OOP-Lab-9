#ifndef task3book_H
#define task3book_H

#include <iostream>
#include <string>
class Book {
private:
    std::string title;
    std::string author;
    std::string ISBN;

public:
    Book(std::string t, std::string a, std::string i);

   
    std::string getTitle() const;
    std::string getAuthor() const;
    std::string getISBN() const;
};

#endif