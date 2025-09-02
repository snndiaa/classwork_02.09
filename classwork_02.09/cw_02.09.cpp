#include <iostream>
#include <cstring>
using namespace std;

class Student 
{
private:
    char* full_name;
    char* birth_date;
    char* phone;
    char* city;
    char* country;
    char* university;
    char* university_city;
    char* university_country;
    char* group_number;

public:
    void init() 
    {
        char buffer[100];

        cout << "Enter full name: ";
        cin.getline(buffer, 100);
        full_name = new char[strlen(buffer) + 1];
        strcpy_s(full_name, strlen(buffer) + 1, buffer);

        cout << "Enter birth date: ";
        cin.getline(buffer, 100);
        birth_date = new char[strlen(buffer) + 1];
        strcpy_s(birth_date, strlen(buffer) + 1, buffer);

        cout << "Enter phone: ";
        cin.getline(buffer, 100);
        phone = new char[strlen(buffer) + 1];
        strcpy_s(phone, strlen(buffer) + 1, buffer);

        cout << "Enter city: ";
        cin.getline(buffer, 100);
        city = new char[strlen(buffer) + 1];
        strcpy_s(city, strlen(buffer) + 1, buffer);

        cout << "Enter country: ";
        cin.getline(buffer, 100);
        country = new char[strlen(buffer) + 1];
        strcpy_s(country, strlen(buffer) + 1, buffer);

        cout << "Enter university: ";
        cin.getline(buffer, 100);
        university = new char[strlen(buffer) + 1];
        strcpy_s(university, strlen(buffer) + 1, buffer);

        cout << "Enter university city: ";
        cin.getline(buffer, 100);
        university_city = new char[strlen(buffer) + 1];
        strcpy_s(university_city, strlen(buffer) + 1, buffer);

        cout << "Enter university country: ";
        cin.getline(buffer, 100);
        university_country = new char[strlen(buffer) + 1];
        strcpy_s(university_country, strlen(buffer) + 1, buffer);

        cout << "Enter group number: ";
        cin.getline(buffer, 100);
        group_number = new char[strlen(buffer) + 1];
        strcpy_s(group_number, strlen(buffer) + 1, buffer);
    }

    void print() 
    {
        cout << "Student info:\n";
        cout << "Full name: " << full_name << endl;
        cout << "Birth date: " << birth_date << endl;
        cout << "Phone: " << phone << endl;
        cout << "City: " << city << endl;
        cout << "Country: " << country << endl;
        cout << "University: " << university << endl;
        cout << "University city: " << university_city << endl;
        cout << "University country: " << university_country << endl;
        cout << "Group number: " << group_number << endl;
    }

    char* get_full_name()
    {
        return full_name;
    }

    void set_full_name(const char* fn)
    {
        if (full_name != nullptr)
            delete[] full_name;
        full_name = new char[strlen(fn) + 1];
        strcpy_s(full_name, strlen(fn) + 1, fn);
    }

    char* get_birth_date()
    {
        return birth_date;
    }

    void set_birth_date(const char* bd)
    {
        if (birth_date != nullptr)
            delete[] birth_date;
        birth_date = new char[strlen(bd) + 1];
        strcpy_s(birth_date, strlen(bd) + 1, bd);
    }

    char* get_phone()
    {
        return phone;
    }

    void set_phone(const char* ph)
    {
        if (phone != nullptr)
            delete[] phone;
        phone = new char[strlen(ph) + 1];
        strcpy_s(phone, strlen(ph) + 1, ph);
    }

    char* get_city()
    {
        return city;
    }

    void set_city(const char* ct)
    {
        if (city != nullptr)
            delete[] city;
        city = new char[strlen(ct) + 1];
        strcpy_s(city, strlen(ct) + 1, ct);
    }

    char* get_country()
    {
        return country;
    }

    void set_country(const char* c)
    {
        if (country != nullptr)
            delete[] country;
        country = new char[strlen(c) + 1];
        strcpy_s(country, strlen(c) + 1, c);
    }

    char* get_university()
    {
        return university;
    }

    void set_university(const char* un)
    {
        if (university != nullptr)
            delete[] university;
        university = new char[strlen(un) + 1];
        strcpy_s(university, strlen(un) + 1, un);
    }

    char* get_university_city()
    {
        return university_city;
    }

    void set_university_city(const char* uc)
    {
        if (university_city != nullptr)
            delete[] university_city;
        university_city = new char[strlen(uc) + 1];
        strcpy_s(university_city, strlen(uc) + 1, uc);
    }

    char* get_university_country()
    {
        return university_country;
    }

    void set_university_country(const char* uc)
    {
        if (university_country != nullptr)
            delete[] university_country;
        university_country = new char[strlen(uc) + 1];
        strcpy_s(university_country, strlen(uc) + 1, uc);
    }

    char* get_group_number()
    {
        return group_number;
    }

    void set_group_number(const char* gn)
    {
        if (group_number != nullptr)
            delete[] group_number;
        group_number = new char[strlen(gn) + 1];
        strcpy_s(group_number, strlen(gn) + 1, gn);
    }

    void my_delete() 
    {
        delete[] full_name;
        delete[] birth_date;
        delete[] phone;
        delete[] city;
        delete[] country;
        delete[] university;
        delete[] university_city;
        delete[] university_country;
        delete[] group_number;

        full_name = birth_date = phone = city = country = university = university_city = university_country = group_number = nullptr;
    }
};

int main()
{
    Student st1;
    st1.init();
    st1.print();

    cout <<endl<< "Old full name: " << st1.get_full_name() << endl;
    st1.set_full_name("RR Arinka WW");
    cout << "New full name: " << st1.get_full_name() << endl;

    cout << "Old birth date: " << st1.get_birth_date() << endl;
    st1.set_birth_date("08.08.2000");
    cout << "New birth date: " << st1.get_birth_date() << endl;

    cout << "Old phone: " << st1.get_phone() << endl;
    st1.set_phone("+38063888888");
    cout << "New phone: " << st1.get_phone() << endl;

    cout << "Old city: " << st1.get_city() << endl;
    st1.set_city("Odessa");
    cout << "New city: " << st1.get_city() << endl;

    cout << "Old country: " << st1.get_country() << endl;
    st1.set_country("Ukraine");
    cout << "New country: " << st1.get_country() << endl;

    cout << "Old university: " << st1.get_university() << endl;
    st1.set_university("Step");
    cout << "New university: " << st1.get_university() << endl;

    cout << "Old university city: " << st1.get_university_city() << endl;
    st1.set_university_city("Odessa");
    cout << "New university city: " << st1.get_university_city() << endl;

    cout << "Old university country: " << st1.get_university_country() << endl;
    st1.set_university_country("Ukraine");
    cout << "New university country: " << st1.get_university_country() << endl;

    cout << "Old group number: " << st1.get_group_number() << endl;
    st1.set_group_number("Kn-P-241");
    cout << "New group number: " << st1.get_group_number() << endl;

    st1.my_delete(); 
    return 0;
}