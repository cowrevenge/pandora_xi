/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ab30 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion_1009ab30.h"
#include "XiAtelBuff_call_helper_for_SetStatusMotion_shared_step_1009ab60.h"

uint32_t XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion(struct o_1009ab30_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t t1;
    t1 = (uint32_t)(XI_AT(-8) XiAtelBuff_call_helper_for_SetStatusMotion_shared_step((struct o_1009ab60_0 *)(&param_1->p_250), 0u, 0u, reg_ebx, reg_edi, out_edx));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion(a0, a1, a2, a3) (XI_SP(a2) XiAtelBuff_XiAtelBuff_call_helper_for_SetStatusMotion((struct o_1009ab30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
