#ifndef NOTIFICATION_H
#define NOTIFICATION_H

#include "core.h"

#include <string>

class Notification
{
public:
    Notification() {}
    ~Notification() {}

public:
    static void startNotification(std::wstring notification_tip, std::wstring notification_title, std::wstring notice_content);

private:
    
};




#endif /*!NOTIFICATION_H*/