/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9f10 */
#define XI_TYPED
#include "SqVtx_ClearEntries_102a9f10.h"
#include "sqVtxAllocateField_102a99a0.h"

void SqVtx_ClearEntries(void *self, uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t edx, uintptr_t esi, uint32_t in_edi, struct o_102a9f10_7 *in_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t param_1 = 0u;
    l_4 = (uintptr_t)in_esi;
    *out_esi = (uintptr_t)self;
    l_8 = in_edi;
    *out_edi = 0u;
    if (in_esi->f_58 == 0u)
    {
        ((XI_AT(-24) sqVtxAllocateField((struct o_102a99a0_0 *)in_esi, 1u, 3u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    }
    uintptr_t count = (int32_t)in_esi->f_14;
    uint32_t base = in_esi->f_58;
    if ((uint32_t)count > 0)
    {
        uintptr_t p = base + 8u;
        uint32_t ecx = 0u;
        do
        {
            ((uint32_t *)p)[-2] = 0u;
            ((uint32_t *)p)[-1] = 0u;
            *((uint32_t *)p) = 0u;
            count = (int32_t)in_esi->f_14;
            ++ecx;
            p = (uint32_t)p + (12u);
        }
        while (((int32_t)ecx) < (uint32_t)count);
    }
    *out_edi = l_8;
    *out_esi = l_4;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_ClearEntries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) SqVtx_ClearEntries((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102a9f10_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
