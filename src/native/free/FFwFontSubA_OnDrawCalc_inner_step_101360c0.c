/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101360c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnDrawCalc_inner_step_101360c0.h"

uint32_t FFwFontSubA_OnDrawCalc_inner_step(unsigned char *self)
{
uint32_t eax = xi_ld32(self + (8));
    if (eax == 0u)
    {
        return 0u;
    }

    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    if (eax == 0u)
    {
        return 0u;
    }

    uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if (ecx == 0u)
    {
        return eax & 0xFFFFFF00u;
    }

    return (eax & 0xFFFFFF00u) | 1u;
    return eax;
}
