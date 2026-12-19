/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021e380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_CBaseVideoRenderer_inner_query_interface_1021e380.h"

void CBaseVideoRenderer_CBaseVideoRenderer_inner_query_interface(uint32_t pnx_entry, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1021df40u: in_edx = (*out_edx); goto E_1021df40;
    default: break;
    }
E_1021e380:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 0xd8u);
E_1021df40:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (-8));
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(in_edx))); return;
}
