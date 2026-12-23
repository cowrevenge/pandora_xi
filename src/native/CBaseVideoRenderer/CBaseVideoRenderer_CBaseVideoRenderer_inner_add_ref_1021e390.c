/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_CBaseVideoRenderer_inner_add_ref_1021e390.h"

void CBaseVideoRenderer_CBaseVideoRenderer_inner_add_ref(uint32_t pnx_entry, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1021df50u: in_edx = (*out_edx); goto E_1021df50;
    default: break;
    }
E_1021e390:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 0xd8u);
E_1021df50:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (-8));
    arg_0x4 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(in_edx))); return;
}
