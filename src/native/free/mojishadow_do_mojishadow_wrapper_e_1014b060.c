/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b060 */
#define XI_TYPED
#include "mojishadow_do_mojishadow_wrapper_e_1014b060.h"
#include "mojishadow_wrapper_f_1014afd0.h"

uintptr_t mojishadow_do_mojishadow_wrapper_e(uint32_t arg4, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (g_1057842c != 0)
    {
        ecx = g_1057842c;
        goto L_1014b070;
    }
    return 1u;
L_1014b070:;
    if (((struct o_10146c60_v144 *)ecx)->f_58 == 0u)
    {
        goto L_1014b0a0;
    }
    eax = ((struct o_10146c60_v144 *)ecx)->f_58;
    if (eax == 1u)
    {
        goto L_1014b081;
    }
    return 1u;
L_1014b081:;
    *out_edx = arg2;
    t1 = XI_CALL_AT(0, (uintptr_t)c_1014b020, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1014b0a0:;
    *out_edx = arg1;
    t3 = (XI_AT(-24) mojishadow_wrapper_f(0u, arg5, arg1, arg2, arg3, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_do_mojishadow_wrapper_e(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) mojishadow_do_mojishadow_wrapper_e((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
