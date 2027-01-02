/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7986 */
#define XI_TYPED
#include "inflate_set_dictionary_102c7986.h"
#include "fn_103169e0_103169e0.h"

void inflate_set_dictionary(struct o_102c7986_0 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    t1 = arg1->f_28;
    fn_103169e0(0u, t1, arg2, arg3, 0u, 0u, 0u, (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = (uint32_t)arg3 + arg1->f_28;
    arg1->f_34 = t2;
    arg1->f_30 = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_set_dictionary(a0, a1, a2, a3, a4) inflate_set_dictionary((struct o_102c7986_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
