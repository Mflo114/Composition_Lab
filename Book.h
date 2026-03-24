/*
Name: Marcos Flores
Date: 3/23/2026
Purpose: Decalres book class for data members, public member functions, and aggregation relationship with page class
Assignment: IDE Activity - Managing Multiple File Applications
*/

#ifndef BOOK_H
#define BOOK_H

#include <string>
#include "Page.h"

// Students will define the Book class over here
class Book {
public:
    Book();
    Book(const std::string& t, const std::string& a);

    void setTitle(const std::string& t);
    std::string getTitle() const;

    void setAuthor(const std::string& a);
    std::string getAuthor() const;

    void setPageDetails(int pageNum, const std::string& pageContent);
    int getCurrentPageNumber() const;
    std::string getCurrentPageContent() const;

private:
    std::string title;
    std::string author;
    Page currentPage; // Aggregation
};

#endif // BOOK_H