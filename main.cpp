/*
Name: Marcos Flores
Date: 3/23/2026
Purpose:Creates lots of objects, sets valuesm and displays output after refactoring into multi-file structure
Assignment: IDE Activity - Managing Multiple File Applications
*/

#include <iostream>
#include "Page.h"
#include "Book.h"

int main() {
    std::cout << "--- Original Inline Class Example ---" << std::endl;

    Page p1(1, "Introduction to C++.");
    std::cout << "Page " << p1.getPageNumber() << ": " << p1.getContent() << std::endl;

    Book myBook("The C++ Journey", "Bjarne Stroustrup");
    myBook.setPageDetails(42, "Classes and Objects.");

    std::cout << "\nBook Title: " << myBook.getTitle() << std::endl;
    std::cout << "Book Author: " << myBook.getAuthor() << std::endl;
    std::cout << "Current Page: " << myBook.getCurrentPageNumber() << std::endl;
    std::cout << "Page Content: " << myBook.getCurrentPageContent() << std::endl;

    std::cout << "\nYour task is to refactor the 'Page' and 'Book' classes "
              << "into their own header (.h) and implementation (.cpp) files." << std::endl;
    std::cout << "Remember to update this main.cpp file to include the new headers." << std::endl;

    return 0;
}