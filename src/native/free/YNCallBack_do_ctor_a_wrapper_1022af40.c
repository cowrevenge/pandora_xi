/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022af40 */
#define XI_TYPED
#include "YNCallBack_do_ctor_a_wrapper_1022af40.h"
#include "YNCallBack_do_ctor_a_1022ae40.h"

uintptr_t YNCallBack_do_ctor_a_wrapper(struct o_100255c0_v195 *arg0, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = ecx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = arg3;
    *out_edx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-16) YNCallBack_do_ctor_a(0u, (struct o_10222490_0 *)arg0, arg1, arg2, arg3, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_do_ctor_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YNCallBack_do_ctor_a_wrapper((struct o_100255c0_v195 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
