#include <iostream>
#include <string>

using namespace std;

class Abonent {
private:
    string fullName;
    string homePhone;
    string workPhone;
    string mobilePhone;

static int count; public:
    Abonent(string name, string home, string work, string mobile, string info) {
        fullName = name;
        homePhone = home;
        workPhone = work;
        mobilePhone = mobile;
        count++;
    }

    Abonent(string name, string mobile)
        : Abonent(name, "-", "-", mobile, "-") {
    }

    Abonent()
        : Abonent("Невідомо", "-", "-", "-", "-") {
    }

    ~Abonent() {
        count--;
    }

    static int getCount() {
        return count;
    }

    void show() {
        cout << "ПIБ: " << fullName << endl;
        cout << "Домашній: " << homePhone << endl;
        cout << "Робочий: " << workPhone << endl;
        cout << "Мобільний: " << mobilePhone << endl;
        cout << "------------------------" << endl;
    }
};

int Abonent::count = 0;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    Abonent a1("Іваненко Іван", "22-33-44", "55-66-77", "+380501112233", "Колега");
    Abonent a2("Петренко Петро", "+380679998877");
    Abonent a3;

    cout << "Кількість абонентів: " << Abonent::getCount() << endl << endl;

    a1.show();
    a2.show();
    a3.show();

    return 0;
}
