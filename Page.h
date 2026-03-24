#ifndef PAGE_H
#define PAGE_H

#include <string>
/*
Name: Marcos Flores
Date: 3/23/2026
Purpose: Declares page class for its attributes and oublic member functions managing contents and page number
Assignment: IDE Activity - Managing Multiple File Applications
*/

// Students define the Page class on here
class Page {
public:
    Page();
    Page(int num, const std::string& text);

    void setPageNumber(int num);
    int getPageNumber() const;

    void setContent(const std::string& text);
    std::string getContent() const;

private:
    int pageNumber;
    std::string content;
};

#endif // PAGE_H