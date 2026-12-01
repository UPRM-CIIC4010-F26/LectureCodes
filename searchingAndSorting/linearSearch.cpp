#include<iostream>
#include<string>
#include<vector>

using namespace std;

enum class ThreatLevel {SAFE, WILD, HOSTILE, DANGEROUS};
class MonsterEntry {
    private:
        string name;
        int id;
        ThreatLevel threatLevel;
        bool isContained;
        int count;
        float height; // in feet
        float weight; // in lb
    public:
        MonsterEntry(string name, int id, ThreatLevel threatLevel, bool isContained, int count, float height, float weight) {
            this->name = name;
            this->id = id;
            this->threatLevel = threatLevel;
            this->isContained = isContained;
            this->count = count;
            this->height = height;
            this->weight = weight;
        }

        MonsterEntry(): MonsterEntry("Vampire", 67, ThreatLevel::WILD, true, 1, 6, 170){}

        MonsterEntry(string name, int id, float height, float weight);

        string getName() {
            return name;
        }

        int getId() {
            return id;
        }

        ThreatLevel getThreatLevel() {
            return threatLevel;
        }

        bool getIsContained() {
            return isContained;
        }

        int getCount() {
            return count;
        }

        float getHeight() {
            return height;
        }

        float getWeight() {
            return weight;
        }

        // Setters
        void setName(string name) {
            this->name = name;
        }

        void setId(int id) {
            this->id = id;
        }

        void setThreatLevel(ThreatLevel threatLevel) {
            this->threatLevel = threatLevel;
        }

        void setIsContained(bool isContained) {
            this->isContained = isContained;
        }

        void setCount(int count) {
            this->count = count;
        }

        void setHeight(float height) {
            this->height = height;
        }

        void setWeight(float weight) {
            this->weight = weight;
        }

        string toString() {
            return "Name: " + name + ", ID: " + to_string(id) + ", Threat Level: " + getThreatLevelString() + ", Is Contained: " + (isContained ? "Yes" : "No") + ", Count: " + to_string(count) + ", Height: " + to_string(height) + ", Weight: " + to_string(weight);
        }

        string getThreatLevelString();
};

// Position of MosterEntry with given id
// If not found return -1
int getMonsterEntryPosition(vector<MonsterEntry> &monsters, int id) {
    for(size_t i = 0; i < monsters.size(); i++) {
        if(monsters[i].getId() == id)
            return i;
    }
    return -1;
}

// Return the monster of the given id
// If not found return a default constructor
MonsterEntry getMonsterByID(vector<MonsterEntry> &monsters, int id) {
    for(size_t i = 0; i < monsters.size(); i++) {
        if(monsters[i].getId() == id)
            return monsters[i];
    }
    return MonsterEntry();
}

bool isMonsterEntryInList(vector<MonsterEntry> &monsters, int id) {
    for(size_t i = 0; i < monsters.size(); i++) {
        if(monsters[i].getId() == id)
            return true;
    }
    return false;
}

int main() {
    // MonsterEntry(string name, int id, float height, float weight)
    vector<MonsterEntry> entries = {
        MonsterEntry("Big Foot", 2, 7.0, 240.0),
        MonsterEntry("Dracula", 65, 6.0, 140.0),
        MonsterEntry("Werewolf", 3, 7.5, 200.0),
        MonsterEntry("Big Foot 2", 30, 9.0, 240.0)
    };

    cout << "Entry with id 2 is in position: " << getMonsterEntryPosition(entries, 2) << endl;
}