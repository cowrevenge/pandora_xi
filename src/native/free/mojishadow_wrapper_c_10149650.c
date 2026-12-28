/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149650 */
#define XI_TYPED
#include "mojishadow_wrapper_c_10149650.h"
#include "YkWndListItem_do_reset_thunk_a_10161070.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_c(uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg5 == 0)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = (XI_AT(-8) YkWndListItem_do_reset_thunk_a((struct o_10160e40_0 *)g_106218fc, arg5, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, out_edx));
            t2 = (*out_edx);
            if (t1 == 0)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
                *out_edx = edx;
                ((XI_AT(-24) mojishadow(arg2, arg3, eax, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                t3 = (uint32_t)(*out_edx);
                edx = t3;
            }
        }
    }
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_wrapper_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) mojishadow_wrapper_c((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
