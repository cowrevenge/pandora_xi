/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251810 */
#define XI_TYPED
#include "StDancer_SetJobsActive_10251810.h"

/* not converted yet: StAvatar_SetFlagBit */
#ifdef XI_JUDGE32
#include "StAvatar_SetFlagBit_10250680.h"
#define StAvatar_SetFlagBit(a0, a1, a2, a3) (StAvatar_SetFlagBit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void StAvatar_SetFlagBit(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void StDancer_SetJobsActive(struct o_101d9640_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    if ((0 < param_2) && (param_2 < 0x18))
    {
        param_2 = param_2 * 8;
        uVar1 = *(uint32_t *)&g_10389888[(int32_t)param_2];
        if (param_3 == (-1))
        {
            uVar1 = uVar1 ^ 2;
        }
        else
        {
            if (param_3 == 0)
            {
                uVar1 = uVar1 & 0xfffffffd;
            }
            else
            {
                uVar1 = uVar1 | 2;
            }
        }
        *(uint32_t *)&g_10389888[(int32_t)param_2] = uVar1;
        if ((param_1->f_4 & 2) != 0)
        {
            (StAvatar_SetFlagBit((uintptr_t)(&g_10669158), *(uint32_t *)&g_1038988c[(int32_t)param_2], param_3, &pnx_callee_eax), 0u);
        }
    }
    return;
}

#undef StAvatar_SetFlagBit

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_SetJobsActive(a0, a1, a2, a3, a4) StDancer_SetJobsActive((struct o_101d9640_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
