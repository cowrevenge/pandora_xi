/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101095d0 */
#define XI_TYPED
#include "FDtCondition_Eval_shared_step_101095d0.h"

/* not converted yet: GNString_GetAt */
#ifdef XI_JUDGE32
#include "GNString_GetAt_10109570.h"
#define GNString_GetAt(a0, a1, a2) ((uintptr_t)(uint32_t)(GNString_GetAt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t GNString_GetAt(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t FDtCondition_Eval_shared_step(struct o_10065250_v108 *self, struct o_101095d0_1 *in_edx, uintptr_t arg_0x4)
{
    uintptr_t eax;
    uintptr_t t1;
    if ((uintptr_t)self == (uintptr_t)((struct o_101095d0_3 *)arg_0x4))
    {
        goto L_101095f6;
    }
    eax = (uintptr_t)((struct o_101095d0_3 *)arg_0x4);
    if (((struct o_101095d0_3 *)eax)->f_4 == 0)
    {
        goto L_101095eb;
    }
    eax = (uintptr_t)((struct o_101095d0_3 *)eax)->f_4;
    t1 = (uintptr_t)((struct o_101095d0_v4 *)eax)->f_4;
    arg_0x4 = t1;
    return GNString_GetAt((uintptr_t)in_edx, (uintptr_t)self, 0u);
L_101095eb:;
    arg_0x4 = 0u;
    return GNString_GetAt((uintptr_t)in_edx, (uintptr_t)self, 0u);
L_101095f6:;
    return 0u;
    return eax;
}

#undef GNString_GetAt

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_Eval_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FDtCondition_Eval_shared_step((struct o_10065250_v108 *)(uintptr_t)(a0), (struct o_101095d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
