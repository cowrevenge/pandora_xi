/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_outer_1021e360.h"

void CBaseVideoRenderer_CBaseVideoRenderer_add_ref_adjustor_outer(struct CBaseVideoRenderer *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
arg_0x4 = (uint32_t)(arg_0x4 - 0xd4u);
    ((void)pnx_gcall_at(pnx_esp, 0x1021df50u, 0xfu, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u)); return;
}
