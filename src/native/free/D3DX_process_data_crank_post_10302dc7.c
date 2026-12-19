/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302dc7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_process_data_crank_post_10302dc7.h"

void D3DX_process_data_crank_post(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10302de6u: eax = (*out_eax); edx = (*out_edx); goto E_10302de6;
    default: break;
    }
E_10302dc7:
    *out_eax = arg1;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (392));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (392));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 8u, 0u, (uint32_t)(uintptr_t)(arg1), 0u, 0u, 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10302de6:
    *out_edx = edx;
    return;
}
