void Time::increment(double secs) {
    second += secs;

    int extra_minutes = static_cast<int>(second / 60.0);
    minute += extra_minutes;
    second -= extra_minutes * 60.0;

    hour += minute / 60;
    minute %= 60;
}
