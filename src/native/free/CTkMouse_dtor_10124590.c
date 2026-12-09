/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10124590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMouse_dtor_10124590.h"

void CTkMouse_dtor()
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x1036e4ecu)) != 0u)
    {
        eax = 0x1036e4ecu;
        ecx = 0x1036e4ecu;
L_101245a0: ;
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) != 0u)
        {
            ecx = eax + 0x40u;
            eax = eax + 0x40u;
            goto L_101245a0;
        }
    }
    return;
}
