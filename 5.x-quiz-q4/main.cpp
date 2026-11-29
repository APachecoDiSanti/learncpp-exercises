/*
Question #4

Write a program that asks for the name and age of two people, then prints which person is older.

Here is the sample output from one run of the program:

Enter the name of person #1: John Bacon
Enter the age of John Bacon: 37
Enter the name of person #2: David Jenkins
Enter the age of David Jenkins: 44
David Jenkins (age 44) is older than John Bacon (age 37).
*/

#include <iostream>
#include <string>
#include <string_view>


std::string get_name(int number) {
    std::cout << "Enter the name of person #" << number << ": ";
    std::string user_input{};
    std::getline(std::cin >> std::ws, user_input);
    return user_input;
}


int get_age(std::string_view name) {
    std::cout << "Enter the age of " << name << ": ";
    int user_input{};
    std::cin >> user_input;
    return user_input;
}


int main() {
    int person_num{ 1 };
    std::string name1{ get_name(person_num) };
    int age1{ get_age(name1) };
    
    person_num = 2;

    std::string name2{ get_name(person_num) };
    int age2{ get_age(name2) };

    std::string_view older_name;
    int older_age;
    std::string_view younger_name;
    int younger_age;

    if (age1 > age2) {
        older_name = name1;
        older_age = age1;
        younger_name = name2;
        younger_age = age2;
    }
    else {
        older_name = name2;
        older_age = age2;
        younger_name = name1;
        younger_age = age1;
    }

    std::cout << older_name << " (age " << older_age << ") is older than " << younger_name << " (age " << younger_age << ")\n";
	return 0;
}
