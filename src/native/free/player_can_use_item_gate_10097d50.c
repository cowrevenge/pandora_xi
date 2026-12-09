/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_can_use_item_gate_10097d50.h"

uint32_t player_can_use_item_gate()
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10097d66;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (265654)) == 0u) goto L_10097d66;
    return (eax & 0xffffff00u) | 1u;
L_10097d66: ;
    return (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10485640u)) == 0x17u;
    return eax;
}
