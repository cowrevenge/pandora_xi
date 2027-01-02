/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258730 */
#define XI_TYPED
#include "XiString_c_str_wrapper_a_10258730.h"
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"
#include "XiString_c_str_1018d470.h"

uint32_t XiString_c_str_wrapper_a(struct o_10258730_0 *self, uintptr_t arg4, struct o_10147ac0_v466 *arg1, uintptr_t arg2, uint32_t arg3)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_100e3070_v95 **t1;
    t1 = (XiString_c_str((struct o_1018d470_0 *)(&self->a_0[3]), &pnx_callee_eax), ((struct o_100e3070_v95 **)pnx_callee_eax));
    return TargetMenuSubB_do_IsTypeOne(arg4, (struct o_101c6960_v8 *)t1, (struct o_10258230_2 *)arg1, arg2, arg3, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_c_str_wrapper_a(a0, a1, a2, a3, a4, a5) XiString_c_str_wrapper_a((struct o_10258730_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10147ac0_v466 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))
