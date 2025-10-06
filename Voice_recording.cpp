#include "Voice_recording.h"
Voice_recording::Voice_recording() {
    speaker = "невідомий";
    duration = 0;
    recording_date = "01.01.2000";
}
Voice_recording::Voice_recording(string speaker, int duration, string recording_date) {
    this->speaker = speaker;
    this->duration = duration;
    this->recording_date = recording_date;
}
void Voice_recording::showRecording() const {
    cout << "Оповідач: " << speaker << endl;
    cout << "Тривалість: " << duration << " хв" << endl;
    cout << "Дата запису: " << recording_date << endl;
}