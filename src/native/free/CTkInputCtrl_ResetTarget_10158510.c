/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158510 */
#define XI_TYPED
#include "CTkInputCtrl_ResetTarget_10158510.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uintptr_t CTkInputCtrl_ResetTarget(struct o_10158510_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10158510_v10 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (param_1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        *out_edx = in_edx;
        t1 = ((struct o_10158510_v10 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)param_1, (*out_edx), out_edx));
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        if (((struct o_10158510_v10 *)eax) != 0)
        {
            if (((struct o_10158510_v10 *)eax)->f_70 == 0)
            {
                eax = ((struct o_10158510_v10 *)eax)->f_70;
            }
            else
            {
                eax = ((struct o_10158510_v10 *)eax)->f_70;
                if (!(((uint32_t)((struct o_10158510_v16 *)eax)->a_0[2].f_40 >> 7u) & 1u))
                {
                    eax = (uint32_t)((struct o_10158510_v16 *)eax)->a_0[2].f_40 >> 7u;
                }
                else
                {
                    eax = (uint32_t)((struct o_10158510_v16 *)eax)->a_0[2].f_40 >> 7u;
                    reg_eax = (uint32_t)eax;
                    t4 = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&g_1036f5d4), (uintptr_t)0u);
                    eax = t4;
                }
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ResetTarget(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkInputCtrl_ResetTarget((struct o_10158510_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
