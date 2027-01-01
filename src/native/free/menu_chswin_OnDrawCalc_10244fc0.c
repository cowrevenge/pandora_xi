/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_chswin_OnDrawCalc_10244fc0.h"

uint32_t menu_chswin_OnDrawCalc(unsigned char *self, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    }
    else
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        t1 = xi_ld8(XI_PTR(unsigned char *, 0x1033cb57u + edx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * 5u));
        t2 = (XI_GLOBAL(uint32_t, 0x10669078u));
        xi_st32(XI_PTR(unsigned char *, t2 + 0x2cu), (uint32_t)(t1));
        eax = t2;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}
