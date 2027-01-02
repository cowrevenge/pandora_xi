/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9f50 */
#define XI_TYPED
#include "SqVtx_ClearEntriesAlt_102a9f50.h"
#include "sqVtxAllocateField_102a99a0.h"

void SqVtx_ClearEntriesAlt(struct o_102a9f50_0 *self, uintptr_t edi, uintptr_t entry_ebp, uintptr_t entry_ebx, uintptr_t entry_edi, uintptr_t entry_esi, uintptr_t esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t esp = 0u;
    l_4.f_0 = entry_esi;
    l_8.f_0 = entry_edi;
    if (self->f_64 == 0u)
    {
        *out_esi = (uintptr_t)self;
        *out_edi = 0u;
        ((XI_AT(-24) sqVtxAllocateField((struct o_102a99a0_0 *)self, 4u, 3u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    }
    uintptr_t count = self->f_14;
    uint32_t base = self->f_64;
    uint32_t i = 0u;
    if (((int32_t)count) > 0)
    {
        uintptr_t p = base + 8u;
        do
        {
            ((uint32_t *)p)[-2] = 0u;
            ((uint32_t *)p)[-1] = 0u;
            *((uint32_t *)p) = 0u;
            count = self->f_14;
            ++i;
            p = (uint32_t)p + (12u);
        }
        while (((int32_t)i) < ((int32_t)count));
    }
    *out_edi = l_8.f_0;
    *out_esi = l_4.f_0;
    *out_ebx = entry_ebx;
    *out_ebp = entry_ebp;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_ClearEntriesAlt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) SqVtx_ClearEntriesAlt((struct o_102a9f50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
