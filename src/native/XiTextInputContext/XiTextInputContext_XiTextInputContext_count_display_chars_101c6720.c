/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_XiTextInputContext_count_display_chars_101c6720.h"

uint32_t XiTextInputContext_XiTextInputContext_count_display_chars(struct XiTextInputContext *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)arg2 <= 0) goto L_101c6785;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = 0u;
L_101c672f: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + edx)) != 0x7fu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edx));
        if ((uint8_t)ecx < 0x80u) goto L_101c674b;
        if ((uint8_t)ecx <= 0x9fu) goto L_101c6755;
L_101c674b: ;
        if ((uint8_t)ecx < 0xe0u) goto L_101c675f;
        if ((uint8_t)ecx > 0xffu) goto L_101c675f;
L_101c6755: ;
        ecx = 1u;
        edx = edx + 2u;
    }
    else
    {
        ecx = 2u;
        edx = edx + 2u;
    }
L_101c6762: ;
    if ((int32_t)edx < (int32_t)arg2) goto L_101c672f;
    if (ecx != 2u) goto L_101c6775;
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 - ecx), (uint8_t)(0u));
    return arg2 - ecx;
L_101c675f: ;
    ecx = 0u;
    edx = edx + 1u;
    goto L_101c6762;
L_101c6775: ;
    if (ecx != 1u) goto L_101c6785;
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 - 2u), (uint8_t)(0u));
    return arg2 - 2u;
L_101c6785: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 - 1u), (uint8_t)(0u));
    return arg2 - 1u;
}
