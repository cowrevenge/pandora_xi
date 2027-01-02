/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e43f0 */
#define XI_TYPED
#include "YkWndClinkItem_YkWndClinkItem_OnRecvRequest_101e43f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t YkWndClinkItem_YkWndClinkItem_OnRecvRequest(struct o_101e43f0_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_2 != 0x800u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (param_1->f_8 == 0)
        {
            eax = param_1->f_8;
            edx = in_edx;
        }
        else
        {
            eax = param_1->f_8;
            t1 = param_1->f_68;
            if (t1 == 1u)
            {
                edx = in_edx;
            }
            else
            {
                *out_edx = in_edx;
                t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)eax, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
                t3 = (*out_edx);
                eax = t2;
                edx = t3;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_YkWndClinkItem_OnRecvRequest(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndClinkItem_YkWndClinkItem_OnRecvRequest((struct o_101e43f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
