/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295cc7 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_10295cc7.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoKeyChannel_Create_102957d0.h"
#include "sqIOReadItems_10292420.h"
#include "sqMemPoolAlloc_10275da0.h"

uintptr_t SqmoKeyChannel_in_file_sqmoKeyChannel(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10001520_v178 *machine_ebp, void **machine_ebx, uintptr_t machine_edi, struct o_10291220_t3 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(uint32_t *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uint32_t *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#else
    uint32_t l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    uint32_t l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6146 l_80;
    struct o_10005a40_v6146 l_7c;
    struct o_10005a40_v6146 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct x_YmMcb l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10291220_t3 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    void *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    void *t3;
    uintptr_t t4;
    uint32_t t5;
    void *t6;
    uintptr_t t7;
    uint32_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_esi = l_60.f_0;
            goto E_10295ccf;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295ce0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295cee;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295cfc;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295d0a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295d21;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295d30;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295d3f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295d4b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10295d63;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10295d76;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10295d8e;
        default:
            break;
    }
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_60.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-100) SqmoKeyChannel_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10291220_t3 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_10295ccf:;
    l_64.f_0 = in_edi;
    l_68.f_0 = 0x50u;
    l_6c.f_0 = 1u;
    l_70.f_0 = (uintptr_t)(&l_50);
    *out_ecx = (uintptr_t)(&l_50);
    *out_edx = edx;
    (XI_AT(-116) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)in_edi, (uintptr_t)(&l_50), 1u, 0x50u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    ecx = (uintptr_t)t3;
    edx = t4;
    esi = (uintptr_t)((struct o_10291220_t3 *)eax);
E_10295ce0:;
    l_74.f_0 = in_edi;
    l_78.f_0 = 1u;
    l_7c.f_0 = 4u;
    l_80.f_0 = (uint32_t)((uint32_t)esi + 0x20u);
    *out_eax = (uint32_t)esi + 0x20u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t5 = (uint32_t)(XI_AT(-132) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)in_edi, (uint32_t)esi + 0x20u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
E_10295cee:;
    l_84.f_0 = in_edi;
    l_88.f_0 = 1u;
    l_8c.f_0 = 4u;
    l_90 = (uint32_t)((uint32_t)esi + 0x1cu);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t8 = (uint32_t)(XI_AT(-148) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)in_edi, (uint32_t)esi + 0x1cu, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
    ebp = (uint32_t)esi + 0x1cu;
E_10295cfc:;
    l_94.f_0 = in_edi;
    l_98.f_0 = 1u;
    l_9c.f_0 = 4u;
    l_a0 = (uint32_t)((uint32_t)esi + 0x28u);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t11 = (uint32_t)(XI_AT(-164) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)in_edi, (uint32_t)esi + 0x28u, 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
    ebx = (uint32_t)esi + 0x28u;
E_10295d0a:;
    l_64.f_0 = 0x149u;
    l_68.f_0 = (uintptr_t)(&g_103bb964);
    l_6c.f_0 = 4u;
    l_70.f_0 = ((struct o_10004ed0_0 *)ebx)->f_0;
    *out_eax = eax;
    *out_edx = ((struct o_10004ed0_0 *)ebx)->f_0;
    t13 = ((struct o_10004ed0_0 *)ebx)->f_0;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((XI_AT(-116) SqMem_AllocZeroed(t13, 4u, (uintptr_t)(&g_103bb964), 0x149u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_edx);
    eax = t14;
    edx = t15;
E_10295d21:;
    l_74.f_0 = in_edi;
    l_78.f_0 = (uintptr_t)(*((void **)ebx));
    l_7c.f_0 = 4u;
    l_80.f_0 = eax;
    t16 = *((void **)ebx);
    ((struct o_10295cc7_v185 *)esi)->a_0[0].f_2c = eax;
    *out_ecx = (uintptr_t)t16;
    (XI_AT(-132) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)l_74.f_0, l_80.f_0, l_7c.f_0, l_78.f_0, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t17 = (*out_ecx);
    ecx = t17;
E_10295d30:;
    if (arg_0x4 != 1u)
    {
        eax = arg_0x4;
    }
    else
    {
    E_10295d3f:;
        t18 = *(uint32_t *)((unsigned char *)(*(struct o_101531d0_2 **)((unsigned char *)((struct o_10295cc7_v200 *)esi) + XI_BY(0x2c, 0x50))) - 4 + ((int32_t)((uint32_t)(*((uintptr_t *)ebx)))) * 4);
        t19 = (uintptr_t)(*(struct o_101531d0_2 **)((unsigned char *)((struct o_10295cc7_v200 *)esi) + XI_BY(0x2c, 0x50)));
        ((struct o_10295cc7_v200 *)esi)->a_0[0].f_20 = t18;
        eax = t19;
        ecx = t18;
    }
E_10295d4b:;
    l_64.f_0 = 0x14eu;
    l_68.f_0 = (uintptr_t)(&g_103bb964);
    l_6c.f_0 = 4u;
    t20 = (*((uint32_t *)ebp)) * (uint32_t)(*((uintptr_t *)ebx));
    l_70.f_0 = t20;
    *out_eax = eax;
    *out_edx = t20;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-116) SqMem_AllocZeroed(t20, 4u, (uintptr_t)(&g_103bb964), 0x14eu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (uint32_t)(*out_edx);
    eax = t21;
    edx = t22;
E_10295d63:;
    l_74.f_0 = in_edi;
    t23 = (*((uint32_t *)ebp)) * (uint32_t)(*((uintptr_t *)ebx));
    l_78.f_0 = t23;
    l_7c.f_0 = 4u;
    l_80.f_0 = eax;
    ((struct o_10295cc7_v229 *)esi)->f_30 = eax;
    *out_eax = eax;
    *out_ecx = t23;
    t24 = (XI_AT(-132) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)l_74.f_0, l_80.f_0, l_7c.f_0, l_78.f_0, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
E_10295d76:;
    l_84.f_0 = 0x150u;
    l_88.f_0 = (uintptr_t)(&g_103bb964);
    t26 = (*((uint32_t *)ebp)) << 2u;
    l_8c.f_0 = t26;
    l_90 = 1u;
    *out_eax = eax;
    *out_edx = t26;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (uint32_t)(XI_AT(-148) sqMemPoolAlloc(0u, 0x150u, 1u, t26, (uintptr_t)(&g_103bb964), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (uint32_t)(*out_edx);
    eax = t27;
    edx = t28;
E_10295d8e:;
    ((struct o_10295cc7_v266 *)esi)->f_34 = eax;
    *out_ebx = l_58.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_54.f_0;
    *out_ebp = l_5c.f_0;
    *out_edx = edx;
    return (uintptr_t)((struct o_10295cc7_v266 *)esi);
}

#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_in_file_sqmoKeyChannel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) SqmoKeyChannel_in_file_sqmoKeyChannel(((a0) == 0x10295ccfu ? 1u : (a0) == 0x10295ce0u ? 2u : (a0) == 0x10295ceeu ? 3u : (a0) == 0x10295cfcu ? 4u : (a0) == 0x10295d0au ? 5u : (a0) == 0x10295d21u ? 6u : (a0) == 0x10295d30u ? 7u : (a0) == 0x10295d3fu ? 8u : (a0) == 0x10295d4bu ? 9u : (a0) == 0x10295d63u ? 10u : (a0) == 0x10295d76u ? 11u : (a0) == 0x10295d8eu ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10001520_v178 *)(uintptr_t)(a7), (void **)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10291220_t3 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
