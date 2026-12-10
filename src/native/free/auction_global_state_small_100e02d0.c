/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e02d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_global_state_small_100e02d0.h"

uint32_t auction_global_state_small(uint32_t arg1, uint32_t *out_edx)
{
uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e02dd;
    }
    return 0u;
L_100e02dd: ;
    *out_edx = (uint8_t)arg1 * 5u + 0x1153u;
    return xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x2cu + 0x9874u));
    return 0u;
}
