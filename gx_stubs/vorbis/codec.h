#pragma once
// Stub: no Vorbis decoder on console (the base game's o2r uses native ADPCM).
#include <stdint.h>
#include <stddef.h>
typedef int64_t ogg_int64_t;
typedef struct { int channels; long rate; } vorbis_info;
