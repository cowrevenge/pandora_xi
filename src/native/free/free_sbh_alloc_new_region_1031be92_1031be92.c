/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031be92 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_sbh_alloc_new_region_1031be92_1031be92.h"

uintptr_t free_sbh_alloc_new_region_1031be92(uint32_t pnx_entry, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1031be92_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1031b7ed_v2 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10001520_v178 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031bea5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031bec4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031bed5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031befb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031bf15;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031bf25;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031bf29;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1031bf40;
        default:
            break;
    }
    if (g_109f83f8 != g_109f83e4)
    {
        eax = g_109f83f8;
        edx = in_edx;
        goto L_1031bed5;
    }
    ecx = g_109f83e4;
E_1031bea5:;
    t1 = ((uint32_t)ecx * 0x14u) + 0x140u;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (struct o_1031b7ed_v2 *)XI_CALL_AT(-8, (uintptr_t)g_10329288, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)g_109f83fc, (uintptr_t)t1);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        edx = t3;
        goto L_1031bf25;
    }
    eax = (uintptr_t)t2;
    edx = t3;
E_1031bec4:;
    g_109f83e4 = (uint32_t)((uint32_t)g_109f83e4 + 0x10u);
    g_109f83fc = (uintptr_t)((struct o_1031b7ed_v2 *)eax);
    eax = g_109f83f8;
L_1031bed5:;
E_1031bed5:;
    *out_eax = (uint32_t)eax * 5u;
    *out_ecx = g_109f83fc;
    *out_edx = edx;
    t4 = g_109f83fc;
    t5 = (struct o_10001520_v178 *)XI_CALL_AT(-8, (uintptr_t)g_1032928c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)8u, (uintptr_t)0x41c4u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *(struct o_100013c0_t3 **)((unsigned char *)t4 + XI_BY(0x10, 0x14) + ((int32_t)((uint32_t)eax)) * XI_BY(20, 28)) = (struct o_100013c0_t3 *)t5;
    if (t5 == 0)
    {
        edx = t7;
        goto L_1031bf25;
    }
    ecx = t6;
    edx = t7;
    esi = (uintptr_t)(((unsigned char *)t4 + ((int32_t)((uint32_t)eax)) * XI_BY(20, 28)));
    eax = (uintptr_t)t5;
E_1031befb:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = XI_CALL_AT(-8, (uintptr_t)g_10329228, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0x100000u, (uintptr_t)0x2000u, (uintptr_t)4u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ((struct o_10028930_v89 *)esi)->f_c = t8;
    if (t8 != 0)
    {
        edx = t10;
        goto L_1031bf29;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_1031bf15:;
    t11 = ((struct o_1031be92_v67 *)esi)->f_10;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)g_10329260, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)t11);
    t12 = (*out_edx);
    edx = t12;
L_1031bf25:;
E_1031bf25:;
    eax = 0u;
L_1031bf40:;
E_1031bf40:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1031bf29:;
E_1031bf29:;
    ((struct o_1031be92_v76 *)esi)->f_8 = 0xffffffffu;
    ((struct o_1031be92_v76 *)esi)->f_0 = 0u;
    ((struct o_1031be92_v76 *)esi)->f_4 = 0u;
    g_109f83f8 = (uint32_t)((uint32_t)g_109f83f8 + 1u);
    ((struct o_1031be92_v76 *)esi)->f_10->f_0 = 0xffffffffu;
    eax = (uintptr_t)((struct o_1031be92_v76 *)esi);
    goto L_1031bf40;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sbh_alloc_new_region_1031be92(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) free_sbh_alloc_new_region_1031be92(((a0) == 0x1031bea5u ? 1u : (a0) == 0x1031bec4u ? 2u : (a0) == 0x1031bed5u ? 3u : (a0) == 0x1031befbu ? 4u : (a0) == 0x1031bf15u ? 5u : (a0) == 0x1031bf25u ? 6u : (a0) == 0x1031bf29u ? 7u : (a0) == 0x1031bf40u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1031be92_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
