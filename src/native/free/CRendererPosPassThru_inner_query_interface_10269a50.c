/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererPosPassThru_inner_query_interface_10269a50.h"

void CRendererPosPassThru_inner_query_interface(uint32_t pnx_entry, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10267a90u: in_edx = (*out_edx); goto E_10267a90;
    default: break;
    }
E_10269a50:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 4u);
E_10267a90:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(in_edx))); return;
}
