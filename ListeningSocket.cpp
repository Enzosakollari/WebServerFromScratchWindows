#include "ListeningSocket.hpp"

namespace HDE{
    ListeningSocket::ListeningSocket(int domain, int service, int protocol, int port, u_long interfaceI, int bklg) : BindingSocket(domain, service, protocol, port, interfaceI) {
        backlog = bklg;
        start_listening();
        test_connection(listening);
    }

    void ListeningSocket::start_listening() {
        listening = listen(get_sock(), backlog);
    }

    int ListeningSocket::get_backlog() {
        return backlog;
    }

    int ListeningSocket::get_listening() {
        return listening;
    }
}
