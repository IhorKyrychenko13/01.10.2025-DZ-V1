#include "Talking_book.h"
#include <iostream>
using namespace std;
Talking_book::Talking_book() : Book(), Voice_recording() {
    tapes = 0;
}
Talking_book::Talking_book(string author, string edition, string publication_date, long isbn,
    string speaker, int duration, string recording_date, int tapes)
    : Book(author, edition, publication_date, isbn),
    Voice_recording(speaker, duration, recording_date) {
    this->tapes = tapes;
}
void Talking_book::showTalkingBook() const {
    cout << "----- Інформація про аудіокнигу -----" << endl;
    showBook();
    showRecording();
    cout << "Кількість касет: " << tapes << endl;
}