#include <iostream>
#include <string>

int main() {
    std::cout << "Username kiriting: ";
    std::string username;
    std::cin >> username;

    if (username == "admin") {
        std::cout << "Parolni kiriting: ";
        std::string password;
        std::cin >> password;

        if (password == "admin1234") {
            std::cout << "Salom, hush kelibsiz " << username << "!" << std::endl;
        } else {
            std::cout << "Parolda xatolik, qayta urinib ko'ring." << std::endl;
        }
    } else {
        std::cout << "Username noto'g'ri, qayta urinib ko'ring." << std::endl;
    }

    return 0;
}

