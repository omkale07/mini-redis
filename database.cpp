#include "database.h"
using namespace std;

void Database::set(string key, string value){
    store[key] = value;
}

string Database::get(string key){
    if(store.find(key) != store.end()){
        return store[key];
    }
    return "Key not found";
}

void Database::del(string key){
    store.erase(key);
}