#pragma once
// desktop-only gfx debugger bridge
static inline void GfxDebuggerRequestDebugging() {}
static inline bool GfxDebuggerIsDebugging() { return false; }
static inline bool GfxDebuggerIsDebuggingRequested() { return false; }
