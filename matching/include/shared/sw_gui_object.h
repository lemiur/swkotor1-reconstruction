// sw_gui_object.h -- CSWGuiObject, the root of every GUI panel and control
//
// One declaration for every unit (CODE_RULES.md, R1). The vtable is the
// original's (0x0073DF20, stored by ~CSWGuiObject at 0x00409E80): 13 slots,
// named as the copies agree; CSWGuiControl overrides the mouse handlers with
// the names the Mac debug map gives. Slots +0x20 and +0x30 are placeholders.
// The destructor is inline: ~CSWGuiControl (0x00419A20) expands it, and
// gui_panel.cpp emits the out-of-line copy.
#ifndef SHARED_SW_GUI_OBJECT_H
#define SHARED_SW_GUI_OBJECT_H

#include "shared/sw_gui_extent.h"

class CSWGuiControl;
class CSWGuiPanel;
class CSWGuiListBox;

class CSWGuiObject {
public:
    CSWGuiObject() {}
    virtual ~CSWGuiObject() {}                                  // +0x00 (0x00409E80)
    virtual void SetExtent(const CSWGuiExtent& extent);         // +0x04 (0x00409E90)
    virtual void SetActiveControl(CSWGuiControl* pControl, int bSound); // +0x08
    virtual void HandleMouseOver(int n);                        // +0x0c
    virtual int HandleMouseCapturedMovement(int x, int y);      // +0x10
    virtual void OnCaptureLost();                               // +0x14
    virtual void HandleLMouseDown();                            // +0x18
    virtual void HandleLMouseUp();                              // +0x1c
    virtual void v20();                                         // +0x20
    virtual void HandleRMouseUp();                              // +0x24
    virtual CSWGuiPanel* GetPanel();                            // +0x28
    virtual CSWGuiListBox* GetListBox();                        // +0x2c
    virtual void v30();                                         // +0x30

    CSWGuiExtent m_extent;                                      // +0x04
};

#endif
