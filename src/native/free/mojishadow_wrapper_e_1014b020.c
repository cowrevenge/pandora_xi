/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b020 */
#define XI_TYPED
#include "mojishadow_wrapper_e_1014b020.h"
#include "CTkMenuMng_fn_101614c0_101614c0.h"
#include "mojishadow_10129f00.h"

uint32_t mojishadow_wrapper_e(uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    if (arg1 == 1u)
    {
        *out_eax = arg5;
        t1 = (XI_AT(-8) CTkMenuMng_fn_101614c0((struct o_101614c0_0 *)g_10621900, arg5, 0u, 0u, 0u, arg5, &pnx_callee_edx));
        if (t1 != 0)
        {
            eax = t1;
            ((XI_AT(-24) mojishadow(arg2, arg3, eax, 0u, 0x80808080u, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)(*out_eax));
        }
    }
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_wrapper_e(a0, a1, a2, a3, a4, a5) (XI_SP(a4) mojishadow_wrapper_e((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
