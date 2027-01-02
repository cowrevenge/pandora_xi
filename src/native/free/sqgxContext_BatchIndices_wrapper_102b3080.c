/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3080 */
#define XI_TYPED
#include "sqgxContext_BatchIndices_wrapper_102b3080.h"
#include "sqgxContext_BatchIndices_1028a820.h"

uintptr_t sqgxContext_BatchIndices_wrapper(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_102b2e00_v177 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_102b2e00_v177 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    l_10.a_0[0].f_0_4 = arg1;
    *(&l_10.a_0[0].f_4) = arg2;
    l_14.f_0 = (uintptr_t)(&l_10);
    l_18.f_0 = 3u;
    l_1c.f_0 = arg4;
    *(&l_10.a_0[0].f_8) = arg3;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-32) sqgxContext_BatchIndices(0u, arg4, (struct o_1028a820_2 *)(&l_10), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, arg4, 3u, (uintptr_t)(&l_10), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxContext_BatchIndices_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) sqgxContext_BatchIndices_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
