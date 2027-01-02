/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015def0 */
#define XI_TYPED
#include "CTkMenuMng_fn_1015def0_1015def0.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"

void CTkMenuMng_fn_1015def0(struct o_1002dc10_v2434 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t t1;
    if (param_1->f_54 != 0u)
    {
        t1 = ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d;
        if (((uint8_t)t1) == 2u)
        {
            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            (XI_AT(-8) CTkMenuMng_OnKeyDown((uintptr_t)param_1, 6u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_1015def0(a0, a1, a2, a3) (XI_SP(a2) CTkMenuMng_fn_1015def0((struct o_1002dc10_v2434 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
