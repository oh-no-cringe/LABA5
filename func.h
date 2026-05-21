#ifndef FRIENDS_H
#define FRIENDS_H

#include <iostream>
#include <map>
#include <set>
#include <string>

using namespace std;


void addfriend(map<string,set<string>>& people, string a,string b);
void countfriends(map<string, set<string>>& people, string name);
void questionfriends(map<string, set<string>>& people, string a, string b);

#endif