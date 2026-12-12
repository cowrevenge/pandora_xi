/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103214fe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CallCatchBlock_fragment_b_103214fe.h"

uint32_t CallCatchBlock_fragment_b(uint32_t ebp, uint32_t in_eax, uint32_t *out_edi, uint32_t *out_esi)
{
*out_esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    *out_edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
    /* Tail call to 0x10321504 - use cdecl since it's a plain jump/call with no specific convention indicated */
    ((uint32_t (*)(void))(uintptr_t)0x10321504u)();
    return in_eax;
    return 0u;
}
