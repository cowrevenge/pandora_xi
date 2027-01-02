/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272a30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_SelectIndex_10272a30.h"
#include "SqsnScene_AddShadow_1028f150.h"
#include "SqsnScene_SetItemDword28_1028f240.h"

void StAvatar_SelectIndex(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10272a30_v6 *t4;
    if (param_1 != 0xffffffffu)
    {
        ecx = param_1;
    }
    else
    {
        ecx = g_1099b0f8;
    }
    if ((*(&g_1099b13c.a_2c[2])) != 0)
    {
        ecx = g_1099bb74[(int32_t)((uint32_t)ecx)];
        t4 = *((struct o_10272a30_v6 **)&g_1099b13c.f_40);
        *(uintptr_t *)((unsigned char *)t4 + ((int32_t)((uint32_t)g_1099b100)) * XI_BY(48, 60)) = ecx;
        edx = (uintptr_t)t4;
    }
    else
    {
        eax = *(&g_1099b13c.a_2c[2]);
        ecx = g_1099bb74[(int32_t)((uint32_t)ecx)];
        reg_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) SqsnScene_AddShadow((struct o_1028f150_0 *)(&g_1099b13c), ecx, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        g_1099b100 = eax;
    }
    SqsnScene_SetItemDword28((struct o_1028f240_0 *)(&g_1099b13c), g_1099b100, 4u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SelectIndex(a0, a1, a2, a3, a4) (XI_SP(a2) StAvatar_SelectIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
