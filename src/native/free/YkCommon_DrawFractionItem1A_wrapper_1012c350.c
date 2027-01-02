/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c350 */
#define XI_TYPED
#include "YkCommon_DrawFractionItem1A_wrapper_1012c350.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"

uint32_t YkCommon_DrawFractionItem1A_wrapper(struct o_100446a0_v319 *param_1, uint32_t param_2, struct o_1012c030_2 *param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uint32_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = param_1->f_1c;
    reg_eax = t1;
    *out_edx = param_2 + 8u;
    {
        l_8.f_0 = t1;
        (XI_AT(-20) YkCommon_DrawFractionItem1A((void *)(&param_3->p_9), 0u, param_2 + 8u, (uintptr_t)(&param_3->p_9), out_ecx));
        t2 = 0u;
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_DrawFractionItem1A_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkCommon_DrawFractionItem1A_wrapper((struct o_100446a0_v319 *)(uintptr_t)(a0), (a1), (struct o_1012c030_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
