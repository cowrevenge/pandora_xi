/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107860 */
#define XI_TYPED
#include "FFWCaSetQueryLevel_wrapper_10107860.h"
#include "FFWCaSetQueryLevel_101077e0.h"
#include "FFWCaSetQueryLevel_wrapper_inner_step_101078a0.h"

uint32_t FFWCaSetQueryLevel_wrapper(uint32_t arg4, struct o_10107720_0 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_esi = (uintptr_t)arg1;
    *out_eax = arg3;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t1 = FFWCaSetQueryLevel((uintptr_t)arg1, arg2, arg3);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t1) <= 0)
    {
        edx = t3;
        goto L_10107895;
    }
    eax = t1;
    ecx = t2;
    *out_eax = eax;
    t4 = (FFWCaSetQueryLevel_wrapper_inner_step(arg1, arg4, (uint32_t)(*out_eax), arg4), 0u);
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        goto L_10107895;
    }
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_10107895:;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryLevel_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) FFWCaSetQueryLevel_wrapper((a0), (struct o_10107720_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
