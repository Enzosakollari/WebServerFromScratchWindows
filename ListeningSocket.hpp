#ifndef LISTENING_SOCKET_HPP
#define LISTENING_SOCKET_HPP

#include <stdio.h>
#include "BindingSocket.hpp"

namespace HDE{
    class ListeningSocket: public BindingSocket{
        private:
            int backlog;
            int listening;
        public:
            ListeningSocket(int domain, int service, int protocol, int port, u_long interfaceI, int bklg);

            void start_listening();

            int get_backlog();
            int get_listening();
    };
}

#endif
