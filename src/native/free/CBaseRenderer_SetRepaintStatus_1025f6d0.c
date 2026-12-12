/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

void CBaseRenderer_SetRepaintStatus(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))))((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self + 0x94u));
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(self + (176), (uint32_t)(arg1));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))))(t1, (uint32_t)(uintptr_t)(self + 0x94u));
    return;
}
