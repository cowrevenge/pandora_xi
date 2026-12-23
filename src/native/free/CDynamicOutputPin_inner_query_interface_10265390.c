/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_inner_query_interface_10265390.h"

void CDynamicOutputPin_inner_query_interface(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (-8));
    arg_0x4 = (uint32_t)(t1);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(in_edx))); return;
}
