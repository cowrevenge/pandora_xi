/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b930 */
#define XI_TYPED
#include "YkWndSearchMenuName_OnDestroyPrimitive_1020b930.h"
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"

uintptr_t YkWndSearchMenuName_OnDestroyPrimitive(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = param_1;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_1020b930_0 *)param_1)->a_0[0].f_14_4 == 0)
    {
        eax = ((struct o_1020b930_0 *)param_1)->a_0[0].f_14_4;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1020b930_0 *)param_1)->a_0[0].f_14_4;
        {
            *out_edx = in_edx;
            pnx_callee_esi = reg_esi;
            t1 = (XI_AT(-8) YkWndSearchMenuName_DisableEdit((struct o_1020e290_0 *)param_1, 0u, eax, &reg_ecx, out_edx, &pnx_callee_esi));
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuName_OnDestroyPrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchMenuName_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
