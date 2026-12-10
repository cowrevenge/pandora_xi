/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_OnKeyDown_10202cc0.h"

uint32_t YkWndParty_OnKeyDown(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_10202d06;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, 0x10663b52u + arg1 * 0x7cu)) == 0u)
    {
        eax = arg1 * 0x7cu;
        goto L_10202d06;
    }
    if (xi_ld16(XI_PTR(unsigned char *, 0x10663b0au + arg1 * 0x7cu)) != xi_ld32(XI_PTR(unsigned char *, edx) + (246608)))
    {
        eax = arg1 * 0x7cu;
        goto L_10202d06;
    }
    if (xi_ld16(XI_PTR(unsigned char *, 0x10663b0cu + arg1 * 0x7cu)) != 0u)
    {
        eax = arg1 * 0x7cu;
        goto L_10202d06;
    }
    return (arg1 * 0x7cu & 0xffffff00u) | 1u;
L_10202d06: ;
    return eax & 0xffffff00u;
    return eax;
}
