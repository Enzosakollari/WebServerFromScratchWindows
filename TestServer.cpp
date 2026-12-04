#include "TestServer.hpp"
#include <iostream>
#include <string>

namespace HDE{
    TestServer::TestServer() : SimpleServer(AF_INET, SOCK_STREAM, 0, 8080, INADDR_ANY, 10) {
        launch();
    }

    void TestServer::accepter() {
        struct sockaddr_in address = get_socket()->get_address();
        int addrlen = sizeof(address);
        new_socket = accept(get_socket()->get_sock(), (struct sockaddr*)&address, &addrlen);
    }

    void TestServer::handler() {
        int bytes = recv(new_socket, buffer, sizeof(buffer) - 1, 0);
        if (bytes < 0) bytes = 0;
        buffer[bytes] = '\0';
        std::cout << buffer << std::endl;
    }

    void TestServer::responder() {
        std::string body = "<h1>Hello from my server</h1>";
        std::string response =
            "HTTP/1.1 200 OK\r\n"
            "Content-Type: text/html\r\n"
            "Content-Length: " + std::to_string(body.size()) + "\r\n"
            "Connection: close\r\n"
            "\r\n" + body;
        send(new_socket, response.c_str(), (int)response.size(), 0);
        closesocket(new_socket);
    }

    void TestServer::launch() {
        while (true) {
            std::cout << "===== WAITING =====" << std::endl;
            accepter();
            if (new_socket == INVALID_SOCKET) {
                std::cout << "accept failed: " << WSAGetLastError() << std::endl;
                continue;
            }
            handler();
            responder();
            std::cout << "===== DONE =====" << std::endl;
        }
    }
}
