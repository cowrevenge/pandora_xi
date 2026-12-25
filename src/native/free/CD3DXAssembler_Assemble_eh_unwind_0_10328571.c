/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328571.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_Assemble_eh_unwind_0_10328571.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXAssembler_Assemble_eh_unwind_0(uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
uint32_t param = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (8));
    *out_eax = operator_delete(param, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    return (*out_eax);
    return 0u;
}
