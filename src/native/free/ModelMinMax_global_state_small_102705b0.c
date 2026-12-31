/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102705b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ModelMinMax_global_state_small_102705b0.h"

uint32_t ModelMinMax_global_state_small(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t t1;

    if (arg1 != 0xffffffffu)
    {
        ecx = arg1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099aeccu)) - 1u;
    }
    t1 = (XI_GLOBAL(uint32_t, 0x1099aed0u));
    xi_st32(XI_PTR(unsigned char *, ecx * 0xacu + t1 + 0x88u), (uint32_t)(arg2));
    *out_edx = t1;
    return (uint32_t)(ecx * 0x2bu);
}
