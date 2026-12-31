/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272a30 */
#define XI_TYPED
#include "StAvatar_SelectIndex_10272a30.h"
#include "SqsnScene_AddShadow_1028f150.h"
#include "SqsnScene_SetItemDword28_1028f240.h"

void StAvatar_SelectIndex(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = param_1;
    if (param_1 == -1)
    {
        param_1 = g_1099b0f8;
    }
    if ((*((uint32_t *)&g_1099b13c.p_34)) == 0)
    {
        g_1099b100 = (XI_AT(-12) SqsnScene_AddShadow((struct o_1028f150_0 *)(&g_1099b13c), g_1099bb74[(int32_t)((uint32_t)param_1)], in_eax, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_eax));
    }
    else
    {
        (*((struct o_n16476 **)&g_1099b13c.f_40))->a_0[(int32_t)g_1099b100].f_0 = g_1099bb74[(int32_t)((uint32_t)param_1)];
    }
    (SqsnScene_SetItemDword28((struct o_1028f240_0 *)(&g_1099b13c), g_1099b100, 4), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SelectIndex(a0, a1, a2, a3, a4) (XI_SP(a2) StAvatar_SelectIndex((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
