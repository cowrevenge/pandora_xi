/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"

uint32_t CTkChat_OnDrawPrimitive_shared_step_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101cb86e;
    }
    return in_eax & 0xffff0000u;
L_101cb86e: ;
    return (arg2 * 0xbu + (uint8_t)arg1 * 0x37bu & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 * 0x2cu + ecx + (uint8_t)arg1 * 0xdecu + 0x9868u));
    return 0u;
}
