/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_inner_1021e330.h"

void CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_inner(struct CBaseVideoRenderer *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;

    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
    ((void)pnx_gcall(0x1021df50u, 0xfu, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u)); return;
}
