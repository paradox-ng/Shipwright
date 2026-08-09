#pragma once
// SDL_net stand-in: the console build excludes soh/soh/Network, but its headers are
// still included by kept sources, so the types have to exist.
#include <cstdint>
typedef struct { uint32_t host; uint16_t port; } IPaddress;
typedef struct _TCPsocket* TCPsocket;
typedef struct _SDLNet_SocketSet* SDLNet_SocketSet;
static inline int SDLNet_Init(void) { return -1; }
static inline void SDLNet_Quit(void) {}
static inline const char* SDLNet_GetError(void) { return "no networking on console"; }
