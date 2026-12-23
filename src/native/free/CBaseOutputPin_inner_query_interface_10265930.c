/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_inner_query_interface_10265930.h"

void CBaseOutputPin_inner_query_interface(uint32_t pnx_entry, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102641c0u: in_edx = (*out_edx); goto E_102641c0;
    default: break;
    }
E_10265930:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1 - 0x94u);
E_102641c0:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (-8));
    arg_0x4 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(in_edx))); return;
}
