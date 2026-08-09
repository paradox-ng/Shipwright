#pragma once
// Inert stand-in for libultraship's ImGui display-list debugger window. The console
// build has no ImGui, but SohGfxDebuggerWindow derives from this, so it must be a
// real class rather than a forward declaration.
#include "ship/window/gui/GuiWindow.h"

namespace Ship {
class GfxDebuggerWindow : public GuiWindow {
  public:
    using GuiWindow::GuiWindow;
    ~GfxDebuggerWindow() override = default;

  protected:
    void InitElement() override {}
    void DrawElement() override {}
    void UpdateElement() override {}
};
} // namespace Ship

// SoH derives from LUS::GfxDebuggerWindow (the pre-rename namespace).
namespace LUS {
using GfxDebuggerWindow = Ship::GfxDebuggerWindow;
} // namespace LUS
