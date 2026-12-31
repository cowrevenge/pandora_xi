/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_global_state_small_100e8620.h"

uint32_t POL_global_state_small(uint32_t arg1, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104ca3f0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104ca3f0u));
        goto L_100e862e;
    }
    return 0xffffffffu;
L_100e862e: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx + (uint16_t)arg1 * 0x2cu + 0x1cu));
    *out_edx = t1;
    return t1;
    return 0u;
}
