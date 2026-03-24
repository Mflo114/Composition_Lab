/*
Name: Marcos Flores
Date: 3/23/2026
Purpose: Implememnts member functions of page class such as constructors, mutators, and more for the page number and content of it
Assignment: IDE Activity - Managing Multiple File Applications
*/

#include "Page.h"

// Students will implement the Page class methods here

Page::Page() : pageNumber(0), content("Empty Page") {}
Page::Page(int num, const std::string& text) : pageNumber(num), content(text) {}

void Page::setPageNumber(int num) { pageNumber = num; }
int Page::getPageNumber() const { return pageNumber; }

void Page::setContent(const std::string& text) { content = text; }
std::string Page::getContent() const { return content; }