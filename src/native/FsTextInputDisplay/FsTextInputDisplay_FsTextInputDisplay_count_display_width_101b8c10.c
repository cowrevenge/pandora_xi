/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_FsTextInputDisplay_count_display_width_101b8c10.h"

uint32_t FsTextInputDisplay_FsTextInputDisplay_count_display_width(struct FsTextInputDisplay *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)arg2 <= 0) goto L_101b8c75;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = 0u;
L_101b8c1f: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + edx)) != 0x7fu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edx));
        if ((uint8_t)ecx < 0x80u) goto L_101b8c3b;
        if ((uint8_t)ecx <= 0x9fu) goto L_101b8c45;
L_101b8c3b: ;
        if ((uint8_t)ecx < 0xe0u) goto L_101b8c4f;
        if ((uint8_t)ecx > 0xffu) goto L_101b8c4f;
L_101b8c45: ;
        ecx = 1u;
        edx = edx + 2u;
    }
    else
    {
        ecx = 2u;
        edx = edx + 2u;
    }
L_101b8c52: ;
    if ((int32_t)edx < (int32_t)arg2) goto L_101b8c1f;
    if (ecx != 2u) goto L_101b8c65;
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 - ecx), (uint8_t)(0u));
    return arg2 - ecx;
L_101b8c4f: ;
    ecx = 0u;
    edx = edx + 1u;
    goto L_101b8c52;
L_101b8c65: ;
    if (ecx != 1u) goto L_101b8c75;
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 - 2u), (uint8_t)(0u));
    return arg2 - 2u;
L_101b8c75: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + arg2 - 1u), (uint8_t)(0u));
    return arg2 - 1u;
}
