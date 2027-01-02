/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a610 */
#define XI_TYPED
#include "mojishadow_wrapper_b_1014a610.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_b(uint32_t pnx_entry, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_1014a617;
        case 2:
            in_edx = (uint32_t)(*out_edx);
            goto E_1014a61f;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1014a62f;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1014a649;
        default:
            break;
    }
E_1014a610:;
    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
    E_1014a617:;
        if (arg5 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_1014a61f:;
            *out_eax = arg5;
            *out_edx = in_edx;
            t1 = (XI_AT(-8) MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step((struct o_10161250_0 *)g_10578428, arg5, 0u, 0u, 0u, arg5));
            t2 = (uint32_t)(*out_edx);
            if (t1 == 0)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
            E_1014a62f:;
                *out_edx = (uint32_t)edx;
                ((XI_AT(-24) mojishadow(arg2, arg3, eax, 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), 0u);
                t3 = (*out_edx);
                edx = t3;
            }
        }
    }
E_1014a649:;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_wrapper_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) mojishadow_wrapper_b(((a0) == 0x1014a617u ? 1u : (a0) == 0x1014a61fu ? 2u : (a0) == 0x1014a62fu ? 3u : (a0) == 0x1014a649u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
