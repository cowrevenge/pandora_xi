/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022af60 */
#define XI_TYPED
#include "YNCallBack_do_ctor_wrapper_1022af60.h"
#include "YNCallBack_do_ctor_1022aed0.h"

uintptr_t YNCallBack_do_ctor_wrapper(struct o_100255c0_v195 *arg1, uintptr_t arg2, uint32_t arg3, struct x_XiDateTime *arg4, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = (uintptr_t)arg4;
    *out_edx = arg2;
    {
        pnx_callee_eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
        t1 = ((XI_AT(-16) YNCallBack_do_ctor(0u, (struct o_10222490_0 *)arg1, arg2, arg3, (uintptr_t)arg4, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_do_ctor_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) YNCallBack_do_ctor_wrapper((struct o_100255c0_v195 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct x_XiDateTime *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
