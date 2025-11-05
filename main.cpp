#include <iostream>
#include <string>
#include <cctype>

std::string rot13(std::string msg) {
    std::string encrypted_msg;

    for (unsigned char ch : msg) {
        if (std::isupper(ch)) {
            char c = static_cast<char>((ch - 'A' + 13) % 26 + 'A');
            encrypted_msg += c;
        }
        else if (std::islower(ch)) {
            char c = static_cast<char>((ch - 'a' + 13) % 26 + 'a');
            encrypted_msg += c;
        }
        else {
            encrypted_msg += static_cast<char>(ch);
        }
    }

    return encrypted_msg;
}

int main() {
    std::cout << "--------------------\nCryptomachine ROT13\n--------------------\n\n";
    std::string msg;
    std::cout << "Insert the message: ";
	std::getline(std::cin, msg);
    std::string encrypted = rot13(msg);
    std::cout << "\nEncrypted: " << encrypted;
    std::cout << "\nDecrypted: " << rot13(encrypted) << "\n\n";

	std::cout << "Press ENTER to exit...";
	std::cin.get();
    return 0;
}
