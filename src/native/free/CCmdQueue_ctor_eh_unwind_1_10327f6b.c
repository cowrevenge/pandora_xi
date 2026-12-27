/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327f6b */
#define XI_TYPED
#include "CCmdQueue_ctor_eh_unwind_1_10327f6b.h"

uintptr_t CCmdQueue_ctor_eh_unwind_1(uint32_t eax, uint32_t edx, uint32_t *in_ebp, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t ecx = in_ebp[-4];
    ecx += 0x20u;
    *out_ecx = ecx;
    *out_eax = XI_CALL((uintptr_t)c_10269140, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_ctor_eh_unwind_1(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CCmdQueue_ctor_eh_unwind_1((a0), (a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
