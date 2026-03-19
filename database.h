#ifndef DATABASE_H
#define DATABASE_H
#include <unordered_map>
#include <string>
#include <chrono>
using namespace std;

class Database
{
    unordered_map<string, pair<string, long long>> store;

public:
    void set(string key, string value);
    string get(string key);
    void del(string key);
    void expire(string key, int seconds);
};
#endif