#ifndef DELETER_H
#define DELETER_H

#include "core.h"

#include <iostream>
#include <string>
#include <vector>
#include <filesystem>

#include "../Time/Time.h"
#include "../Files/Files.h"
#include "../Notifications/Notification.h"

const std::string CONFIGNAME = "config";

class Deleter
{
public:
    Deleter() {}
    ~Deleter() {}

public:
    /*
    ������ ������:
    0 - ������� ������
    1 - �� ������� ������� �����
    -1 - �� ������� ������� ����
    2 - ����� �����
    */
    static int cleanDirectory(const std::string& directory_path, int year = 0, int month = 0, int day = 7);

private:
};

//bool deleteFileFromJson(const std::string& file, const std::string& config_path = "");


#endif /*!DELETER_H*/