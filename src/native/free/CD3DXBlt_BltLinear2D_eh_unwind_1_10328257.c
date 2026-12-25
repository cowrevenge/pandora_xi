/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328257.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltLinear2D_eh_unwind_1_10328257.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltLinear2D_eh_unwind_1(uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-28));
    *out_eax = operator_delete(arg, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    return (*out_eax);
    return 0u;
}
