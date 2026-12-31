/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101569b0 */
#define XI_TYPED
#include "TargetMenu_ConstructFields_101569b0.h"

/* not converted yet: IsPlayerDead */
#ifdef XI_JUDGE32
#include "IsPlayerDead_101569f0.h"
#define IsPlayerDead(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(IsPlayerDead)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t IsPlayerDead(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void TargetMenu_ConstructFields(struct o_101569a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, struct o_100783c0_15 *param_9, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = (uintptr_t)param_9;
    *out_edx = param_7;
    *out_esi = (uintptr_t)((struct o_101569b0_11 *)(*out_ecx));
    param_1->f_0 = (uintptr_t)c_103351d8;
    IsPlayerDead((uintptr_t)((struct o_101569b0_11 *)(*out_esi)), param_5, param_7, param_8, (uintptr_t)param_9, param_2, param_3, param_4, out_edx);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef IsPlayerDead

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ConstructFields(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) TargetMenu_ConstructFields((struct o_101569a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_100783c0_15 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))
