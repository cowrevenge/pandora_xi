/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_ctor_eh_unwind_0_10327c30.h"
#include "CBasePin_dtor_10262560.h"

uint32_t CDynamicOutputPin_ctor_eh_unwind_0(uint32_t edx, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16));

    const uint32_t eax = (CBasePin_dtor(XI_CAST(unsigned char *, ecx), edx, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);

    *out_edx = edx;
    return eax;
    return eax;
}
