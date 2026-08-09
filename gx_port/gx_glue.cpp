// Console port glue: symbols the desktop build gets from CMake-generated sources or
// from libultragx's own callers, which nothing else in this build defines.
#include <cstdint>

extern "C" {

// libultragx's GX backend reads these render bisect flags as externs and expects the
// game to define them (Ghostship and StarShip do the same in their port layers).
// Full pipeline, no skips.
int g_gx_skip_draw = 0;
int g_gx_skip_geom = 0;
int g_gx_stop_at = 5; // 1=TEV 2=vtxdesc 3=mtx 4=chan 5=full

// Build/version metadata: the desktop build generates these from git during CMake
// configure. There is no configure step here, so report a static console identity.
const char* gBuildVersion = "libultragx console build";
int32_t gBuildVersionMajor = 0;
int32_t gBuildVersionMinor = 0;
int32_t gBuildVersionPatch = 0;
const char* gGitBranch = "gx-port";
const char* gGitCommitHash = "unknown";
}
