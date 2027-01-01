/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095dd0 */
#define XI_TYPED
#include "Acter_ClearPendingState_10095dd0.h"
#include "Acter_CanClearPendingState_10095850.h"

/* not converted yet: XiAtelBuff_fn_10092900 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10092900_10092900.h"
#ifdef XI_STACK
#define XiAtelBuff_fn_10092900(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_10092900)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define XiAtelBuff_fn_10092900(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_10092900)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t XiAtelBuff_fn_10092900(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiAtelBuff_fn_10092900(sp, ...) (XiAtelBuff_fn_10092900)(__VA_ARGS__)
#endif
void Acter_ClearPendingState(struct o_10095dd0_0 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = Acter_CanClearPendingState((struct o_10095850_0 *)arg1, in_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        if (arg1->f_f4 != 0u)
        {
            goto L_10095df3;
        }
        if (!(arg1->f_120_1 & 1u))
        {
            goto L_10095e22;
        }
    L_10095df3:;
        t3 = (uint32_t)arg1->f_130 & 0xfffdffffu;
        arg1->f_130 = t3;
        ((uint32_t)XiAtelBuff_fn_10092900(-8, (uintptr_t)arg1, edx, reg_esi, out_edx));
        t4 = arg1->f_120_4;
        arg1->f_f4 = (uint16_t)0u;
        t5 = ((uint32_t)t4 & 0xffffff00u) | ((uint32_t)t4 & 0xfeu);
        arg1->f_120_4 = t5;
    }
L_10095e22:;
    return;
}

#undef XiAtelBuff_fn_10092900

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_ClearPendingState(a0, a1, a2, a3, a4) (XI_SP(a3) Acter_ClearPendingState((struct o_10095dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
