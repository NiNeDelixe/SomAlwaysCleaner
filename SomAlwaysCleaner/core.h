#ifndef SOMALWAYSCLEANER_CORE_H
#define SOMALWAYSCLEANER_CORE_H

#if defined(_WIN32) || defined(_WIN64)
#include <Windows.h>
#else
#include <libnotify/notify.h> // for notifications
#endif

#endif // SOMALWAYSCLEANER_CORE_H
