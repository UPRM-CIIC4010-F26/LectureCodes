#include<iostream>
#include<string>
#include<vector>

using namespace std;

class Person {
    private:
        int age;
        string name;
    public:
        Person(int age, string name) {
            this->age = age;
            this->name = name;
        }
        int getAge() {
            return age;
        }
        string getName() {
            return name;
        }
        string toString() {
            return "Name: " + name + ", Age: " + to_string(age);
        }
};

int main() {
    vector<Person> people = {
        Person(22, "Charlie"),
        Person(30, "Bob"),
        Person(25, "Alice"),
        Person(28, "David")
    };

    cout << "Before sorting:" << endl;
    for (auto& person : people) {
        cout << person.toString() << endl;
    }

    sort(people.begin(), people.end(), [] (Person p1, Person p2){
        return p1.getAge() < p2.getAge();
    });

    cout << "\nAfter sorting by age:" << endl;
    for (auto& person : people) {
        cout << person.toString() << endl;
    }

    sort(people.begin(), people.end(), [] (Person p1, Person p2){
        return p1.getName() > p2.getName();
    });

    cout << "\nAfter sorting by name in decreasing order:" << endl;
    for (auto& person : people) {
        cout << person.toString() << endl;
    }

    people.push_back(Person(28, "Amy"));
    people.push_back(Person(28, "Ben"));
    people.push_back(Person(28, "Zeke"));

    cout << "Before sorting:" << endl;
    for (auto& person : people) {
        cout << person.toString() << endl;
    }
    // Sort by age if tied sort by name
    sort(people.begin(), people.end(), [] (Person p1, Person p2){
        if(p1.getAge() == p2.getAge())
            return p1.getName() < p2.getName();
        return p1.getAge() < p2.getAge();
    });

    cout << "\nAfter sorting by age and if tied by name:" << endl;
    for (auto& person : people) {
        cout << person.toString() << endl;
    }

    return 0;
}