#pragma once
<<<<<<< HEAD:include/Timer.h
#include <ctime>

class Timer
{
private:
    std::clock_t mStartTime;
    double mPausedDuration;
    bool mStarted;
    bool mPaused;
    double increment;

public:
    Timer();

    void reset();
=======
#include <SDL3/SDL.h>

class Timer
{
public:
    Timer();

>>>>>>> 0488b628 (updated files):include/Utils/Timer.h
    void start();
    void stop();
    void pause();
    void unpause();

<<<<<<< HEAD:include/Timer.h
    double getTicks() const;
    bool isStarted() const;
    bool isPaused() const;
};
=======
    Uint64 getTicksNS() const;

    bool isStarted() const;
    bool isPaused() const;

private:
    Uint64 mStartTicks;
    Uint64 mPausedTicks;

    bool mPaused;
    bool mStarted;
};
>>>>>>> 0488b628 (updated files):include/Utils/Timer.h
