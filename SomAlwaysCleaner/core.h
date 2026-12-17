#ifndef SOMALWAYSCLEANER_CORE_H
#define SOMALWAYSCLEANER_CORE_H

#if defined(_WIN32) || defined(_WIN64)
#include <Windows.h>
#define SAC_WIN
#define SAC_OS SAC_WIN
#elif defined(unix)
#include <libnotify/notify.h> // for notifications
#define SAC_UNIX
#define SAC_OS SAC_UNIX
#else
#define SAC_UNKNOW
#define SAC_OS SAC_UNKNOW
#endif

#endif // SOMALWAYSCLEANER_CORE_H
