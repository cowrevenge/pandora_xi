/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032844f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_34_1032844f.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_34(uint32_t eax, uint32_t edx, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t param = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (8));
    *out_eax = operator_delete(param, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    /* eax and edx are left as modified by the callee */
    return (*out_eax);
    return 0u;
}
