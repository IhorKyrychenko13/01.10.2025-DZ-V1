#pragma once
#include "Book.h"
#include "Voice_recording.h"
class Talking_book : public Book, public Voice_recording {
    int tapes;
public:
    Talking_book();
    Talking_book(string author, string edition, string publication_date, long isbn,
        string speaker, int duration, string recording_date, int tapes);
    void showTalkingBook() const;
};