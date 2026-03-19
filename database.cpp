#include "database.h"
#include <chrono>
using namespace std;

long long getCurrentTime()
{
    return chrono::duration_cast<chrono::seconds>(
               chrono::system_clock::now().time_since_epoch())
        .count();
}

void Database::set(string key, string value)
{
    store[key] = {value, -1};
}

string Database::get(string key)
{
    if (store.find(key) == store.end())
    {
        return "Key Not Found";
    }
    long long expiry = store[key].second;

    if (expiry != -1 && getCurrentTime() > expiry)
    {
        store.erase(key);
        return "Key Expired";
    }
    return store[key].first;
}

void Database::del(string key)
{
    store.erase(key);
}


void Database::expire(string key, int seconds)
{
    if (store.find(key) != store.end())
    {
        long long expireTime = getCurrentTime() + seconds;
        store[key].second = expireTime;
    }
}
