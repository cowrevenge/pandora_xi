/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178020 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_fn_10178020_10178020.h"

void VCalibrate2_fn_10178020(struct o_10038a20_0 *param_1, struct o_10096c90_v1268 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = g_1065c4d4;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uint32_t)(*out_edx);
    uint32_t uVar1;
    uVar1 = g_1065c4d4 & 0xfff;
    g_1065c4d4 = (uint32_t)((g_1065c4d4 + 1) & 0xfff);
    g_10621c88.a_0[(int32_t)((uint32_t)(uVar1 * 4))] = param_1->f_0;
    g_10621c8c.a_0[(int32_t)((uint32_t)(uVar1 * 4))] = param_1->f_4;
    *(uintptr_t *)(r_10621c90 + ((int32_t)uVar1) * XI_BY(16, 24)) = param_1->f_8;
    ((struct o_10621c94 *)&g_10621c90.f_4)->a_0[(int32_t)uVar1].f_0 = param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10178020(a0, a1, a2, a3, a4) VCalibrate2_fn_10178020((struct o_10038a20_0 *)(uintptr_t)(a0), (struct o_10096c90_v1268 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
