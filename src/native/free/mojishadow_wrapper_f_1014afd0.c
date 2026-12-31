/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014afd0 */
#define XI_TYPED
#include "mojishadow_wrapper_f_1014afd0.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "mojishadow_10129f00.h"

uintptr_t mojishadow_wrapper_f(uint32_t pnx_entry, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_1014afd7;
        case 2:
            in_edx = (uint32_t)(*out_edx);
            goto E_1014afdf;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1014afef;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1014b009;
        default:
            break;
    }
E_1014afd0:;
    if (arg1 == 1u)
    {
    E_1014afd7:;
        if (arg5 != 0)
        {
        E_1014afdf:;
            *out_eax = arg5;
            *out_edx = in_edx;
            t1 = (XI_AT(-8) MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step((struct o_10161250_0 *)g_10578428, arg5, 0u, 0u, 0u, arg5));
            t2 = (uint32_t)(*out_edx);
            if (t1 != 0)
            {
                eax = t1;
                edx = t2;
            E_1014afef:;
                ((XI_AT(-24) mojishadow(arg2, arg3, eax, 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), 0u);
            }
        }
    }
E_1014b009:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_wrapper_f(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) mojishadow_wrapper_f(((a0) == 0x1014afd7u ? 1u : (a0) == 0x1014afdfu ? 2u : (a0) == 0x1014afefu ? 3u : (a0) == 0x1014b009u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
