/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032851a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_dtor_eh_unwind_1_1032851a.h"
#include "CD3DXDwStack_dtor_102f5225.h"

uint32_t CD3DXAssembler_dtor_eh_unwind_1(uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
;

    return (CD3DXDwStack_dtor(xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16)) + 0x14u, in_eax, pnx_esp, &pnx_callee_edx), *out_eax);
    return 0u;
}
