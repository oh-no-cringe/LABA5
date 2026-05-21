#include <iostream>
#include <map>
#include <vector>
#include <string>
#include "func.h"
#include <set>

using namespace std;



void addfriend(map<string,set<string>>& people, string a,string b){
   if (a == b)
    {
        people[a].insert(a);
        cout << a << " теперь дружит сам с собой" << endl;
        return;
    }
        if (people[a].count(b))
    {
        cout << a << " и " << b
             << " уже друзья" << endl;
    }
    else
    {
        people[a].insert(b);
        people[b].insert(a);

        cout << a << " и "
             << b
             << " теперь друзья" << endl;
    }
}


void countfriends(map<string, set<string>>& people, string name){
      cout << people[name].size() << endl;



}

void questionfriends(map<string, set<string>>& people, string a, string b){
    
    if (a == b){
        cout << "Yes" << endl;
        return;
    }
    if (people[a].count(b)){
        cout << "Yes" << endl;
    }
    else{
        cout << "No" << endl;
    
}
}



    