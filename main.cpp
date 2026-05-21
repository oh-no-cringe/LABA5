#include <iostream>
#include <sstream>
#include <map>
#include <vector>
#include <string>
#include "func.h"


using namespace std;

int main()
{
    map<string, set<string>> people;

    int N;
    cout << "Введите количество запросов: ";
    cin >> N;

    for (int i = 0; i < N; i++)
    {
        string command;
        cin >> command;

        if (command == "FRIENDS")
        {
            string a, b;
            cin >> a >> b;

            addfriend(people, a, b);
        }
        else if (command == "COUNT")
        {
            string name;
            cin >> name;

            countfriends(people, name);
        }
        else if (command == "QUESTION")
        {
            string a, b;
            cin >> a >> b;

            questionfriends(people, a, b);
        }
    }

    return 0;
}