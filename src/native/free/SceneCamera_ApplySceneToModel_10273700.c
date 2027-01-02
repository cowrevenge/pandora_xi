/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273700 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SceneCamera_ApplySceneToModel_10273700.h"
#include "SqmdModel_Link_10278730.h"
#include "StAvatar_SelectIndex_10272a30.h"
#include "sqmdModelAddIllumLight_102789b0.h"
#include "sqmdModelAddShadowLightInLayer_10278b70.h"
#include "sqmdModelSetLayerSort_10278e30.h"

void SceneCamera_ApplySceneToModel(void *self, struct o_1024d6d0_v37 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_c;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-28) SqmdModel_Link(0u, ((void *)(*out_ecx)), 0xffu, (struct o_10278730_3 *)arg1, (struct o_10278730_4 *)(&g_1099b13c), arg2, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (arg2 != 2u)
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        loc_c = 0u;
    }
    else
    {
        eax = t1;
        ecx = (uintptr_t)t2;
        edx = t3;
        loc_c = 1u;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_8.f_0 = in_edi;
        ((XI_AT(-20) sqmdModelSetLayerSort(((void *)(*out_ecx)), (*out_edx), (uintptr_t)arg1, loc_c, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    *out_eax = g_1099b100;
    *out_ecx = (uintptr_t)t4;
    *out_edx = t5;
    t6 = g_1099b100;
    t7 = ((XI_AT(-32) sqmdModelAddShadowLightInLayer(((void *)(*out_ecx)), t6, 0xffu, (struct o_102789b0_2 *)arg1, (struct o_102789b0_3 *)(&g_1099b13c), arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    (XI_AT(-36) StAvatar_SelectIndex(4u, (*out_eax), out_ecx, out_edx));
    edi = (uintptr_t)(g_1099bb74);
L_10273758:;
    if (*((uint32_t *)edi) != *(uintptr_t *)((unsigned char *)(*((struct o_10272a30_v6 **)&g_1099b13c.f_40)) + ((int32_t)((uint32_t)g_1099b100)) * XI_BY(48, 60)))
    {
        eax = *((uint32_t *)edi);
        ecx = (uint32_t)g_1099b100 * 0x30u;
        edx = (uintptr_t)(*((struct o_10272a30_v6 **)&g_1099b13c.f_40));
        loc_c = 0u;
    }
    else
    {
        eax = *((uint32_t *)edi);
        ecx = (uint32_t)g_1099b100 * 0x30u;
        edx = (uintptr_t)(*((struct o_10272a30_v6 **)&g_1099b13c.f_40));
        loc_c = 0xffu;
    }
    ((XI_AT(-28) sqmdModelAddIllumLight(((void *)(*out_ecx)), loc_c, (struct o_102789b0_2 *)arg1, (struct o_102789b0_3 *)(&g_1099b13c), (uint32_t)eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    if ((uintptr_t)(((uint32_t *)edi) + (1)) < (uintptr_t)(g_1099bb88))
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_10273758;
    }
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_ApplySceneToModel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) SceneCamera_ApplySceneToModel((void *)(uintptr_t)(a0), (struct o_1024d6d0_v37 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
