/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103214fe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CallCatchBlock_fragment_b_103214fe.h"
#include "CallCatchBlock_restore_state_10321504.h"

uint32_t CallCatchBlock_fragment_b(uint32_t ebp, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    *out_edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    /* Tail call to 0x10321504 - use cdecl since it's a plain jump/call with no specific convention indicated */
    *out_eax = (CallCatchBlock_restore_state(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebp, in_edi, in_edx, in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    return (*out_eax);
    return 0u;
}
