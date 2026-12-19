/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_inner_query_interface_1025fc70.h"

void CRendererInputPin_inner_query_interface(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (-8));
    arg_0x4 = (uint32_t)(t1);
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
}
