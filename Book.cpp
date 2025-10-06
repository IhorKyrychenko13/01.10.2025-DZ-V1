#include "Book.h"
Book::Book() {
    author = "невідомий";
    edition = "невизначене";
    publication_date = "01.01.2000";
    isbn = 0;
}
Book::Book(string author, string edition, string publication_date, long isbn) {
    this->author = author;
    this->edition = edition;
    this->publication_date = publication_date;
    this->isbn = isbn;
}
void Book::showBook() const {
    cout << "Автор: " << author << endl;
    cout << "Видавництво: " << edition << endl;
    cout << "Дата публікації: " << publication_date << endl;
    cout << "ISBN: " << isbn << endl;
}