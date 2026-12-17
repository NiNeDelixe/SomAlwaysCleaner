#ifndef TIME_H
#define TIME_H


#include "core.h"

#include <string>
#include <vector>
#include <iostream>
#include <ctime>
#include <cmath>
#include <tuple>
#include <optional>




// //creationTime, writeTime, accessTime, addedtime(optional)
// using CleanerFileTimes = std::vector<FILETIME>;
// //date, time, miliseconds
// using CleanerStringDateTime = std::vector<std::string>;

#ifdef SAC_WIN
using FileTime = FILETIME;
#else
using FileTime = int;
#endif

//creationTime, writeTime, accessTime, addedtime(optional)
using CleanerFileTimes = std::tuple<FileTime, FileTime, FileTime, std::optional<FileTime>>;
//date, time, miliseconds
using CleanerStringDateTime = std::tuple<std::string, std::string, std::string>;



struct CleanerTime : public tm
{
	CleanerTime(tm time);
	CleanerTime() = default;

	int milisecnds;
};

using CleanerDateTime = CleanerTime;


#ifdef SAC_WIN
CleanerStringDateTime normaliseStringTime(const FileTime* pFT, bool bSeconds, bool bDate, bool bTime, bool bLongDate, bool bMilliSec, LCID Locale);

CleanerDateTime normaliseTime(const FileTime* pFT, bool bSeconds, bool bDate, bool bTime, bool bLongDate, bool bMilliSec, LCID Locale);
#endif


std::string formatMilliseconds(int milliseconds, bool includeLabel);

CleanerFileTimes getFileTime(const std::string& file);

//CleanerFileTimes getFileTimeFromConfig(const std::string& file, const std::string& config_file);


CleanerStringDateTime getStringSystemDateTime();

CleanerDateTime getSystemDateTime();


bool checkIsFileBeingDeleted(CleanerDateTime& time, CleanerDateTime& period);

#endif /*!TIME_H*/