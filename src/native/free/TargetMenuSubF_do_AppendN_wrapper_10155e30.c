/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155e30 */
#define XI_TYPED
#include "TargetMenuSubF_do_AppendN_wrapper_10155e30.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"

uintptr_t TargetMenuSubF_do_AppendN_wrapper(uintptr_t arg4, uintptr_t arg1, struct o_10154bf0_1 *arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ((struct o_10155e30_1 *)arg1)->f_10;
    t2 = ((struct o_10155e30_1 *)arg1)->f_14;
    t3 = ((struct o_10155e30_1 *)arg1)->f_18;
    *out_eax = arg1;
    *out_edx = t3;
    t4 = ((XI_AT(-36) TargetMenuSubF_do_AppendN(t3, 0u, 0u, arg2, arg3, arg4, t2, t1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_do_AppendN_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) TargetMenuSubF_do_AppendN_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
