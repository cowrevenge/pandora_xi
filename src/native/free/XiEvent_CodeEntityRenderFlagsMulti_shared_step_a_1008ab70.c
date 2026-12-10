/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008ab70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_a_1008ab70.h"

void XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    t1 = (arg2 & 1u) | (xi_ld32(XI_PTR(unsigned char *, 0x1047d6a8u + arg1 * 4u)) & 0xfffffffeu);
    xi_st32(XI_PTR(unsigned char *, 0x1047d6a8u + arg1 * 4u), (uint32_t)(t1));
    return;
}
