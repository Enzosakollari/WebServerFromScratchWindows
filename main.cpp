#include "BindingSocket.hpp"
#include "ConnectingSocket.hpp"
#include "ListeningSocket.hpp"
#include <iostream>

int main()
{
    WSADATA wsa;
    if (WSAStartup(MAKEWORD(2, 2), &wsa) != 0) return 1;

    std::cout << "Binding...\n";
    HDE::BindingSocket bs(AF_INET, SOCK_STREAM, 0, 8080, INADDR_ANY);
    std::cout << "Bind OK\n";

    std::cout << "Listening...\n";
    HDE::ListeningSocket ls(AF_INET, SOCK_STREAM, 0, 8081, INADDR_ANY, 10);
    std::cout << "Listen OK\n";

    WSACleanup();
    return 0;
}
