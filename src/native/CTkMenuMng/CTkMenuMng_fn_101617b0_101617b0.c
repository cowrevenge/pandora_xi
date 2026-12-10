/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101617b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_101617b0_101617b0.h"

uint32_t CTkMenuMng_fn_101617b0(uint32_t arg1, uint32_t in_eax)
{
uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101617c0;
    }
    return in_eax & 0xffff0000u;
L_101617c0: ;
    if ((uint16_t)arg1 < 0x20u) goto L_101617d0;
    return arg1 & 0xffff0000u;
L_101617d0: ;
    return xi_ld16(XI_PTR(unsigned char *, ecx + (uint16_t)arg1 * 2u + 0x2d638u));
    return 0u;
}
