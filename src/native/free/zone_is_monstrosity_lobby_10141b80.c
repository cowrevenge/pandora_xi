/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t zone_is_monstrosity_lobby()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10141b98;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (246608)) != 0x11du) goto L_10141b98;
    return (eax & 0xffffff00u) | 1u;
L_10141b98: ;
    return eax & 0xffffff00u;
    return eax;
}
