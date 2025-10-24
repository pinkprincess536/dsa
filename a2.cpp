#include <iostream>
using namespace std;

class Employee {
private:
    string Name;
    string Company;
    int Age;

public:
    // Constructor
    Employee(string name, string company, int age) {
        Name = name;
        Company = company;
        Age = age;
    }

    // Function to display employee details
    void IntroduceYourself() {
        cout << "Name: " << Name << endl;
        cout << "Company: " << Company << endl;
        cout << "Age: " << Age << endl;
    }
};

int main() {
    Employee emp("Alice", "TechCorp", 30);  // Constructor initializes private members
    emp.IntroduceYourself();                // Access private data through a public function
    return 0;
}
