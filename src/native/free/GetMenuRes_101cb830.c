/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetMenuRes_101cb830.h"

uint32_t GetMenuRes(uint32_t arg1, uint32_t in_eax)
{
uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101cb83e;
    }
    return in_eax & 0xffff0000u;
L_101cb83e: ;
    return (arg1 * 0xbu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1 * 0x2cu + ecx + 0x9868u));
    return 0u;
}
