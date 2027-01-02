/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095dd0 */
#define XI_TYPED
#include "Acter_ClearPendingState_10095dd0.h"
#include "Acter_CanClearPendingState_10095850.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void Acter_ClearPendingState(struct o_10095dd0_0 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = Acter_CanClearPendingState((struct o_10095850_0 *)arg1, in_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        if (arg1->f_f4_2 != 0u)
        {
            goto L_10095df3;
        }
        if (!(arg1->f_120_1 & 1u))
        {
            goto L_10095e22;
        }
    L_10095df3:;
        t3 = arg1->f_130 & 0xfffdffffu;
        arg1->f_130 = t3;
        (XI_AT(-8) XiAtelBuff_fn_10092900((struct o_10092900_0 *)arg1, edx, reg_esi, out_edx));
        t4 = arg1->f_120_4;
        arg1->f_f4_2 = (uint16_t)0u;
        t5 = (t4 & 0xffffff00u) | (t4 & 0xfeu);
        arg1->f_120_4 = t5;
    }
L_10095e22:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_ClearPendingState(a0, a1, a2, a3, a4) (XI_SP(a3) Acter_ClearPendingState((struct o_10095dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
