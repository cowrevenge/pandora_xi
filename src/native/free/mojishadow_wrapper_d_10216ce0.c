/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216ce0 */
#define XI_TYPED
#include "mojishadow_wrapper_d_10216ce0.h"
#include "mojishadow_10129f00.h"

uintptr_t mojishadow_wrapper_d(struct o_10214470_v13 *arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t t1;
    if (((int32_t)arg2) < ((int16_t)arg4->f_2))
    {
        eax = (uint32_t)((int16_t)arg4->f_2);
        goto L_10216d20;
    }
    eax = (uint32_t)((int16_t)arg4->f_2);
    if (((int32_t)((uint32_t)arg2 + 0xeu)) >= ((int32_t)(eax + arg4->f_a)))
    {
        eax = (uint32_t)arg2 + 0xeu;
        goto L_10216d20;
    }
    *out_eax = arg3;
    t1 = ((XI_AT(-24) mojishadow(arg1, arg2, arg3, 0u, arg5, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (*out_eax));
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_10216d20:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_wrapper_d(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) mojishadow_wrapper_d((struct o_10214470_v13 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
