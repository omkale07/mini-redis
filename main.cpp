#include <iostream>
#include <sstream>
#include "database.h"
using namespace std;

int main()
{
    Database db;

    string line;

    cout << "Mini redis Started" << endl;

    while (true)
    {
        cout << ">>";
        getline(cin, line);

        stringstream ss(line);

        string command;
        ss >> command;

        if (command == "SET")
        {
            string key, value;
            ss >> key;
            getline(ss, value);
            db.set(key, value);
            cout << "OK" << endl;
        }
        else if (command == "GET")
        {
            string key;
            ss >> key;
            cout << db.get(key) << endl;
        }
        else if (command == "DEL")
        {
            string key;
            ss >> key;
            db.del(key);
            cout << "DELETED" << endl;
        }
        else if (command == "EXPIRE")
        {
            string key;
            int seconds;
            ss >> key >> seconds;
            db.expire(key, seconds);
            cout << "Expiry Set" << endl;
        }
        else if (command == "EXIT")
        {
            break;
        }
        else
        {
            cout << "Unknown Command" << endl;
        }
    }
    return 0;
}