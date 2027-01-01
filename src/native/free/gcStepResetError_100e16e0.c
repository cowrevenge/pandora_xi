/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e16e0 */
#define XI_TYPED
#include "gcStepResetError_100e16e0.h"
#include "ntCacheResetError_100d8c00.h"

void gcStepResetError(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t eax, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t v_eax;
    uint32_t edx;
    struct o_100e16e0_v13 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    if (param_3 == 0)
    {
        v_eax = param_3;
        edx = in_edx;
        goto L_100e1701;
    }
    *out_eax = (uintptr_t)(*((struct o_100e16e0_v13 **)param_3));
    t1 = *((struct o_100e16e0_v13 **)param_3);
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-8) ntCacheResetError(0u, self, (struct o_100d8ba0_2 *)t1, reg_edi, in_edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (uint32_t)(*out_edx);
    v_eax = t2;
    edx = t3;
    if (v_eax != 0)
    {
        goto L_100e1701;
    }
    t4 = *((uint16_t *)param_1);
    *((uint16_t *)param_1) = (uint16_t)((uint16_t)(t4 + 1u));
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)param_1 & 0xffffff00u) | 1u;
        return;
    }
L_100e1701:;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)v_eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepResetError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) gcStepResetError((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
