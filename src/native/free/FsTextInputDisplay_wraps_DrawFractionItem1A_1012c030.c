/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c030 */
#define XI_TYPED
#include "FsTextInputDisplay_wraps_DrawFractionItem1A_1012c030.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"

void FsTextInputDisplay_wraps_DrawFractionItem1A(struct o_1012c030_0 *param_1, uintptr_t param_2, struct o_1012c030_2 *param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uint32_t t1;
    t1 = param_1->f_1c;
    {
        l_8.f_0 = t1;
        (XI_AT(-20) YkCommon_DrawFractionItem1A((void *)(&param_3->p_9), 0u, (uint32_t)param_2 + 8u, (uintptr_t)(&param_3->p_9), out_ecx));
    }
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_wraps_DrawFractionItem1A(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) FsTextInputDisplay_wraps_DrawFractionItem1A((struct o_1012c030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1012c030_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
