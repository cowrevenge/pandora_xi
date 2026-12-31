/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b8c0 */
#define XI_TYPED
#include "mojishadow_wrapper_a_1014b8c0.h"
#include "CTkMenuMng_fn_10161720_10161720.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_a(uint32_t pnx_entry, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_1014b8c7;
        case 2:
            in_edx = (uint32_t)(*out_edx);
            goto E_1014b8cf;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1014b8df;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1014b8f9;
        default:
            break;
    }
E_1014b8c0:;
    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
    E_1014b8c7:;
        if (arg5 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_1014b8cf:;
            *out_eax = arg5;
            *out_edx = in_edx;
            t1 = (XI_AT(-8) CTkMenuMng_fn_10161720((struct o_10161720_0 *)g_10578448, arg5, 0u, 0u, (struct o_100bd9b0_v0 *)edx, 0u, arg5));
            t2 = (uint32_t)(*out_edx);
            if (t1 == 0)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
            E_1014b8df:;
                *out_edx = (uint32_t)edx;
                ((XI_AT(-24) mojishadow(arg2, arg3, eax, 0u, 0x80808080u, out_eax, &pnx_callee_ecx, out_edx)), 0u);
                t3 = (uint32_t)(*out_edx);
                edx = t3;
            }
        }
    }
E_1014b8f9:;
    *out_edx = (uint32_t)edx;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) mojishadow_wrapper_a(((a0) == 0x1014b8c7u ? 1u : (a0) == 0x1014b8cfu ? 2u : (a0) == 0x1014b8dfu ? 3u : (a0) == 0x1014b8f9u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
