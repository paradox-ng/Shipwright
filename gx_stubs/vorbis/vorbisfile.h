#pragma once
#include "vorbis/codec.h"
typedef struct {
    size_t (*read_func)(void*, size_t, size_t, void*);
    int (*seek_func)(void*, ogg_int64_t, int);
    int (*close_func)(void*);
    long (*tell_func)(void*);
} ov_callbacks;
typedef struct { int unused; } OggVorbis_File;
static inline int ov_open_callbacks(void* d, OggVorbis_File* vf, const char* i, long ib, ov_callbacks cb) {
    (void)d; (void)vf; (void)i; (void)ib; (void)cb; return -1;
}
static inline vorbis_info* ov_info(OggVorbis_File* vf, int link) {
    (void)vf; (void)link;
    static vorbis_info vi = { 0, 0 };
    return &vi;
}
static inline ogg_int64_t ov_pcm_total(OggVorbis_File* vf, int i) { (void)vf; (void)i; return 0; }
static inline long ov_read(OggVorbis_File* vf, char* b, int l, int be, int w, int sg, int* bs) {
    (void)vf; (void)b; (void)l; (void)be; (void)w; (void)sg; (void)bs; return 0;
}
static inline int ov_clear(OggVorbis_File* vf) { (void)vf; return 0; }
