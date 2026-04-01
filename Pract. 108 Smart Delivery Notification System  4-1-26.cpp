#include <iostream>

using namespace std;

class Notification
{
public:
    virtual void sendMessage()
    {
        cout << "Sending Notification\n";
    }
};

class EmailNotification : public Notification
{
public:
    void sendMessage()
    {
        cout << "Sending Email Notification\n";
    }
};

class SMSNotification : public Notification
{
public:
    void sendMessage()
    {
        cout << "Sending SMS Notification\n";
    }
};

int main()
{
    Notification* notification_pointer;

    EmailNotification email;
    SMSNotification sms;

    notification_pointer = &email;
    notification_pointer->sendMessage();

    notification_pointer = &sms;
    notification_pointer->sendMessage();

    return 0;
}