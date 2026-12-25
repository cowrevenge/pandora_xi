/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327f76.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_ctor_eh_unwind_2_10327f76.h"
#include "CGenericList_dtor_10269ac0.h"

uint32_t CCmdQueue_ctor_eh_unwind_2(uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
return (CGenericList_dtor(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16)) + 0x38u), in_edx, 0u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), *out_eax);
    return 0u;
}
