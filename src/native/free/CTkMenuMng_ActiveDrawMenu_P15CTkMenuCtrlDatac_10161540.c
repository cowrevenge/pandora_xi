/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac_10161540.h"

uint32_t CTkMenuMng_ActiveDrawMenu_P15CTkMenuCtrlDatac(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if (xi_ld32(self + (32)) == 0u)
    {
        eax = in_eax;
        goto L_1016155d;
    }
    ecx = xi_ld32(self + (32));
    if ((uint16_t)arg1 >= 0x100u)
    {
        eax = arg1;
        goto L_1016155d;
    }
    return xi_ld16(XI_PTR(unsigned char *, ecx + (uint16_t)arg1 * 2u));
L_1016155d: ;
    return eax & 0xffff0000u;
    return eax;
}
