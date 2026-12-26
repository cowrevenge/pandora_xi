/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_dtor_1025f970.h"

void CRendererInputPin_dtor(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (-8));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src + 4u), t1);
    arg_0x4 = (uint32_t)(t1);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
}
