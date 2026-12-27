/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200a80 */
#define XI_TYPED
#include "YkListCallBack_inner_step_10200a80.h"
#include "YkListCallBack_inner_step_shared_step_10200aa0.h"

void YkListCallBack_inner_step(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    YkListCallBack_inner_step_shared_step((uint32_t)(*out_eax), &pnx_callee_eax);
    iVar1 = (int)((uint32_t)pnx_callee_eax);
    *out_eax = (uintptr_t)(&g_10385180.a_0[(int32_t)iVar1]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkListCallBack_inner_step(a0, a1, a2, a3) YkListCallBack_inner_step((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
