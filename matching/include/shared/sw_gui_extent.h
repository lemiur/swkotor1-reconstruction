// sw_gui_extent.h -- CSWGuiExtent, a GUI rectangle
//
// One declaration for every unit (CODE_RULES.md, R1). All 29 copies agree on
// the four ints. The default constructor zeroes them right to left (height
// first), as CSWGuiControl's constructor (0x0041AA80) stores them.
#ifndef SHARED_SW_GUI_EXTENT_H
#define SHARED_SW_GUI_EXTENT_H

class CResGFF;
struct CResStruct;

struct CSWGuiExtent {
    CSWGuiExtent() { left = top = width = height = 0; }
    CSWGuiExtent(int nLeft, int nTop, int nWidth, int nHeight)
    {
        left = nLeft;
        top = nTop;
        width = nWidth;
        height = nHeight;
    }

    void Load(CResGFF* pGFF, CResStruct* pStruct);  // 0x00409DC0

    int left;                                       // +0x00
    int top;                                        // +0x04
    int width;                                      // +0x08
    int height;                                     // +0x0C
};

#endif
