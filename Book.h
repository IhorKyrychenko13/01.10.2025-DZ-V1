#pragma once
#include <iostream>
#include <string>
using namespace std;
class Book {
protected:
    string author;
    string edition;
    string publication_date;
    long isbn;
public:
    Book();
    Book(string author, string edition, string publication_date, long isbn);
    void showBook() const;
};