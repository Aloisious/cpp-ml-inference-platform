#include "utils.h"
#include <iostream>

using namespace std;

void log_info(const string &message)
{
    cout << "\n[INFO] " << message;
}

void log_error(const string &message)
{
    cout << "\n[ERROR] "<<message;
}

void log_debug(const string & message)
{
    cout << "\n[DEBUG] "<<message;
}