#ifndef DATABASE_H
#define DATABASE_H
#include <unordered_map>
#include <string>
using namespace std;


class Database
{
unordered_map<string, string> store;

public:
void set(string key, string value);
    string get(string key);
    void del (string key);
    
};
#endif