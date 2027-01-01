/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"

uint32_t YkWndConquestMain_YkWndConquestMain_clear_row_highlights(uint32_t *param_1)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x166u)) >= (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x168u)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x168u));
    }
    else
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x166u));
        esi = edx << 5u;
L_101e6f88: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x15cu))));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x15cu));
        xi_st8(XI_PTR(unsigned char *, esi + t2), (uint8_t)(t1 & 0xfau));
        if ((int32_t)(edx + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x168u)))
        {
            edx = edx + 1u;
            esi = esi + 0x20u;
            goto L_101e6f88;
        }
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x168u));
    }
    return eax;
}
