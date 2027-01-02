/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9f10 */
#define XI_TYPED
#include "SqVtx_ClearEntries_102a9f10.h"
#include "sqVtxAllocateField_102a99a0.h"

void SqVtx_ClearEntries_102a9f10(uintptr_t in_esi, uintptr_t in_edi, struct o_102a9f10_2 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    t1 = arg_0x4->f_58;
    if (t1 == 0)
    {
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-24) sqVtxAllocateField((struct o_102a99a0_0 *)arg_0x4, 1u, 3u, (*out_edi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
    if (((int32_t)arg_0x4->f_14) > 0)
    {
        eax = arg_0x4->f_58;
        eax = (uint32_t)eax + 8u;
        ecx = 0u;
    L_102a9f39:;
        ((uint32_t *)eax)[-2] = 0u;
        ((uint32_t *)eax)[-1] = 0u;
        *((uint32_t *)eax) = 0u;
        if (((int32_t)(ecx + 1u)) < ((int32_t)arg_0x4->f_14))
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (3));
            ecx = ecx + 1u;
            goto L_102a9f39;
        }
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_ClearEntries_102a9f10(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) SqVtx_ClearEntries_102a9f10((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102a9f10_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
