/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a21b0 */
#define XI_TYPED
#include "SqShadowVolumeDraw_ContainsInAnyEntry_102a21b0.h"
#include "SqShadowVolumeDraw_ContainsInt_102a2180.h"

uint32_t SqShadowVolumeDraw_ContainsInAnyEntry(void *self, struct o_102a21b0_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((int32_t)arg1->f_4) <= 0)
    {
        goto L_102a21e1;
    }
    ebx = arg1->f_4;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    edi = (uintptr_t)arg1->f_28;
L_102a21c8:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (SqShadowVolumeDraw_ContainsInt((struct o_102a2180_0 *)((struct o_102a21b0_v6 *)edi), arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0u)
    {
        goto L_102a21e8;
    }
    ecx = t2;
    edx = t3;
    if (((int32_t)(esi + 1u)) < ((int32_t)ebx))
    {
        esi = esi + 1u;
        edi = (uintptr_t)((((struct o_102a21b0_v6 *)edi) + (1)));
        goto L_102a21c8;
    }
L_102a21e1:;
    return 0u;
L_102a21e8:;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqShadowVolumeDraw_ContainsInAnyEntry(a0, a1, a2, a3, a4, a5, a6) SqShadowVolumeDraw_ContainsInAnyEntry((void *)(uintptr_t)(a0), (struct o_102a21b0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
