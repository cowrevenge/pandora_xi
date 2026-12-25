/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327f6b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_ctor_eh_unwind_1_10327f6b.h"

uint32_t CCmdQueue_ctor_eh_unwind_1(uint32_t eax, uint32_t edx, uint32_t in_ebp, uint32_t *out_eax, uint32_t *out_ecx)
{
uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-16));
    ecx += 0x20u;
    *out_ecx = ecx;
    /* Tail call: preserve eax and edx exactly as they were on entry. Use cdecl with 0 args so no register is clobbered by the helper. */
    *out_eax = pnx_gcall(0x10269140u, 0x0u, 0u, 0u, 0u, 0u);
    return (*out_eax);
    return 0u;
}
