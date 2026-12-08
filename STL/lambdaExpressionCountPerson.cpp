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

int count_by_age(vector<Person> people, int age) {
    return count_if(people.begin(), people.end(), [age](Person p) {
        return p.getAge() == age;
    });
}

int main() {
    vector<Person> people = {
        Person(22, "Charlie"),
        Person(30, "Bob"),
        Person(25, "Alice"),
        Person(28, "David")
    };

    cout << "Vector content:" << endl;
    for (auto& person : people) {
        cout << person.toString() << endl;
    }

    // count people with age above 23
    int count_above23 = count_if(people.begin(), people.end(), [](Person p) {
        return p.getAge() > 23;
    });

    cout << "There are " << count_above23 << " people with an > 23";

    people.push_back(Person(28, "Amy"));
    people.push_back(Person(28, "Ben"));
    people.push_back(Person(28, "Zeke"));

    // count people with the age 28
    int count28 = count_if(people.begin(), people.end(), [](Person p) {
        return p.getAge() == 28;
    });

    cout << endl;
    cout << "There are " << count28 << " people with age 28";
    cout << "There are " << count_by_age(people, 28) << " people with age 28 (from function)";
    
}