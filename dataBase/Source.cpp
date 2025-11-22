#include <iostream>
#include <string>
#include <windows.h>

const int MAX_USERS = 100;
struct User 
{
    int id;
    std::string name;
    std::string surname;
    std::string email;
    std::string phone;
    std::string birthdate;
    std::string activity;
};


//генерация пользователей
void generateUsers(User users[], int& count, int num) 
{
    for (int i = 0; i < num; i++) 
    {
        users[count].id = count + 1;
        users[count].name = "Имя" + std::to_string(count + 1);
        users[count].surname = "Фамилия" + std::to_string(count + 1);
        users[count].email = "user" + std::to_string(count + 1) + "@mail.com";
        users[count].phone = "+7-900-" + std::to_string(1000000 + count);
        users[count].birthdate = "01.01.2000";
        users[count].activity = "бездействует";
        count++;
    }
}

//добавление нового пользователя
void addUser(User users[], int& count,
    std::string name,
    std::string surname,
    std::string email,
    std::string phone,
    std::string birthdate)
{
    users[count].id = count + 1;
    users[count].name = name;
    users[count].surname = surname;
    users[count].email = email;
    users[count].phone = phone;
    users[count].birthdate = birthdate;
    users[count].activity = "бездействует";
    count++;
}

//поиск по ID
void findUser(User users[], int count, int id) 
{
    for (int i = 0; i < count; i++) 
    {
        if (users[i].id == id) 
        {
            std::cout << "\nПользователь найден:\n";
            std::cout << "ID: " << users[i].id << "\n";
            std::cout << "Имя: " << users[i].name << "\n";
            std::cout << "Фамилия: " << users[i].surname << "\n";
            std::cout << "Email: " << users[i].email << "\n";
            std::cout << "Телефон: " << users[i].phone << "\n";
            std::cout << "Дата рождения: " << users[i].birthdate << "\n";
            std::cout << "Занятие: " << users[i].activity << "\n\n";
            return;
        }
    }
    std::cout << "Пользователь с ID " << id << " не найден.\n";
}

//назначение занятия
void setActivity(User users[], int count, int id, std::string activity) 
{
    for (int i = 0; i < count; i++) 
    {
        if (users[i].id == id) 
        {
            users[i].activity = activity;
            std::cout << "Занятие обновлено.\n";
            return;
        }
    }
    std::cout << "Пользователь не найден.\n";
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    User users[MAX_USERS];
    int count = 0;
    int choice;

    while (true) 
    {
        std::cout << "\n--- МЕНЮ ---\n";
        std::cout << "1 - Сгенерировать несколько пользователей\n";
        std::cout << "2 - Добавить нового\n";
        std::cout << "3 - Найти по ID\n";
        std::cout << "4 - Назначить занятие\n";
        std::cout << "0 - Выход\n";
        std::cout << "Ваш выбор: ";
        std::cin >> choice;
        system("cls");

        if (choice == 1) 
        {
            int n;
            std::cout << "Сколько пользователей создать? ";
            std::cin >> n;
            generateUsers(users, count, n);
        }
        else if (choice == 2) 
        {
            std::string name, surname, email, phone, birth;
            std::cout << "Имя: ";
            std::cin >> name;
            std::cout << "Фамилия: ";
            std::cin >> surname;
            std::cout << "Email: ";
            std::cin >> email;
            std::cout << "Телефон: ";
            std::cin >> phone;
            std::cout << "Дата рождения: ";
            std::cin >> birth;

            addUser(users, count, name, surname, email, phone, birth);
        }
        else if (choice == 3) 
        {
            int id;
            std::cout << "Введите ID: ";
            std::cin >> id;
            findUser(users, count, id);
        }
        else if (choice == 4) 
        {
            int id;
            std::string activity;
            std::cout << "Введите ID: ";
            std::cin >> id;
            std::cout << "Введите занятие: ";
            std::cin >> activity;
            setActivity(users, count, id, activity);
        }
        else if (choice == 0) 
        {
            break;
        }
        else 
        {
            std::cout << "Нет такого пункта.\n";
            Sleep(1500);
        }
    }

    return 0;
}
