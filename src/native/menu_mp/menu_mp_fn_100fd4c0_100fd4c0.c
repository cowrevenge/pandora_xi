/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_100fd4c0_100fd4c0.h"

uint32_t menu_mp_fn_100fd4c0(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100fd4e9;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 0xcu)
    {
        eax = arg1;
        goto L_100fd4e9;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (265284)) != 0x17u)
    {
        eax = arg1;
        goto L_100fd4e9;
    }
    return xi_ld16(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 2u + 0x40c4cu));
L_100fd4e9: ;
    return eax & 0xffff0000u;
    return eax;
}
