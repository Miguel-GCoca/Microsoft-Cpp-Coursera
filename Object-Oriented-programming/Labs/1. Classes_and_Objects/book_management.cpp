#include <iostream>
#include <string>

class Book {
private:
    std::string title;
    std::string author;
    int pages;
    bool isAvailable;
public:
    //Parameterized constructor
    Book(std::string bookTitle, std::string bookAuthor, int pageCount)
        : title(bookTitle), author(bookAuthor), pages(pageCount), isAvailable(true) {
    }
    
}; 