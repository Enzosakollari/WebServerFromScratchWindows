#include "SimpleServer.hpp"

namespace HDE{
    SimpleServer::SimpleServer(int domain, int service, int protocol, int port, u_long interfaceI, int bklg) {
        socket = new ListeningSocket(domain, service, protocol, port, interfaceI, bklg);
    }

    SimpleServer::~SimpleServer() {
        closesocket(socket->get_sock());
        delete socket;
    }

    ListeningSocket* SimpleServer::get_socket() {
        return socket;
    }
}
