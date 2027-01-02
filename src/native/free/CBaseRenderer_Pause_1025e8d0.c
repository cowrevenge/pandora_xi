/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e8d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseRenderer_Pause_1025e8d0.h"
#include "CBaseFilter_Pause_10261590.h"
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uintptr_t CBaseRenderer_Pause(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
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
    struct o_1025e8d0_7 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10028cd0_v255 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_1025e8d0_7 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327628;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t2 = (uintptr_t)(((unsigned char *)((struct o_1025e8d0_7 *)arg_0x4) + XI_BY(0x70, 0xe0)));
    l_20.f_0 = t2;
    t3 = ((struct o_1025e8d0_7 *)arg_0x4);
    arg_0x4 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (*(uintptr_t *)((unsigned char *)t3 + XI_BY(0x8, 0x10)) != 1u)
    {
        edx = t4;
        ebx = t2;
        ebp = *(uintptr_t *)((unsigned char *)t3 + XI_BY(0x8, 0x10));
        edi = t3;
        goto L_1025e917;
    }
    edx = t4;
    ebx = t2;
    ebp = *(uintptr_t *)((unsigned char *)t3 + XI_BY(0x8, 0x10));
    edi = t3;
    l_20.f_0 = ebp;
    *out_eax = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    *out_edx = (uint32_t)edx;
    t5 = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    t6 = XI_CALL_AT(-28, (uintptr_t)((struct o_1025e8d0_v22 *)t5)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)edi - XI_BY(12, 24))), (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
L_1025e994:;
    esi = eax;
L_1025e996:;
    l_20.f_0 = ebx;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t30 = (*out_edx);
    t31 = l_c.f_0;
    t32 = l_14.f_0;
    t33 = l_18.f_0;
    t34 = l_1c.f_0;
    in_fs_base->f_0 = t31;
    *out_ebx = l_10.f_0;
    *out_esi = t33;
    *out_edi = t34;
    *out_ebp = t32;
    *out_edx = t30;
    return esi;
L_1025e917:;
    if (((struct o_1025e8d0_v22 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8))))->f_18 != 0)
    {
        eax = (uintptr_t)((struct o_1025e8d0_v22 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8))))->f_18;
        ecx = *(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8));
        goto L_1025e932;
    }
    eax = (uintptr_t)((struct o_1025e8d0_v22 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8))))->f_18;
    t9 = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    *(uintptr_t *)((unsigned char *)edi + XI_BY(0x8, 0x10)) = 1u;
    l_20.f_0 = 1u;
    ecx = (uintptr_t)(((unsigned char *)edi - XI_BY(12, 24)));
    edx = t9;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_20 = 1u;
L_1025e991:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1025e8d0_v54 *)edx);
    t27 = XI_CALL_AT(-28, (uintptr_t)((struct o_1025e8d0_v54 *)edx)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)loc_20);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_1025e994;
L_1025e932:;
    l_20.f_0 = (uintptr_t)edi;
    *out_eax = (uintptr_t)((struct o_10028cd0_v255 **)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10028cd0_v255 **)(*out_eax));
        t10 = (XI_AT(-36) CBaseFilter_Pause(0u, (void *)ecx, (struct o_10261590_2 *)edi, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (uint32_t)edx, (uint32_t)(*out_esi), in_fs_base, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((int32_t)t10) < 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        esi = t10;
        goto L_1025e996;
    }
    eax = t10;
    edx = t12;
    l_20.f_0 = 1u;
    (XI_AT(-36) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)(((unsigned char *)edi - XI_BY(12, 24))), 1u, edx, out_ecx, out_edx));
    t13 = (*out_edx);
    *out_eax = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    t14 = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    t15 = XI_CALL_AT(-28, (uintptr_t)((struct o_1025e8d0_v22 *)t14)->f_80, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)edi - XI_BY(12, 24))), (uintptr_t)0u, 0u);
    l_20.f_0 = 1u;
    *out_edx = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    t16 = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    XI_CALL_AT(-28, (uintptr_t)((struct o_1025e8d0_v22 *)t16)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)edi - XI_BY(12, 24))), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t17 = (*out_edx);
    *out_eax = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    *out_edx = t17;
    t18 = *(uintptr_t *)((unsigned char *)edi - XI_BY(12, 24));
    t19 = XI_CALL_AT(-28, (uintptr_t)((struct o_1025e8d0_v22 *)t18)->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)edi - XI_BY(12, 24))), (uintptr_t)0u, 0u);
    t20 = (*out_edx);
    (XI_AT(-32) CBaseRenderer_ResetEndOfStreamTimer(0u, (struct o_1025f590_1 *)(((unsigned char *)edi - XI_BY(12, 24))), (*out_eax), (uint32_t)(*out_esi), out_ecx, &pnx_callee_esi));
    t21 = (*out_edx);
    if (((struct o_1025e8d0_v22 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8))))->f_9c == 0)
    {
        eax = (uintptr_t)((struct o_1025e8d0_v22 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8))))->f_9c;
        edx = t21;
        esi = (uintptr_t)(((unsigned char *)edi - XI_BY(12, 24)));
    }
    else
    {
        eax = (uintptr_t)((struct o_1025e8d0_v22 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8))))->f_9c;
        ecx = *(uintptr_t *)((unsigned char *)edi + XI_BY(0x6c, 0xd8));
        esi = (uintptr_t)(((unsigned char *)edi - XI_BY(12, 24)));
        l_20.f_0 = (uintptr_t)((struct o_10028cd0_v255 **)eax);
        *out_eax = (uintptr_t)((struct o_10028cd0_v255 **)eax);
        *out_edx = (uintptr_t)(*((struct o_10028cd0_v255 **)eax));
        t22 = *((struct o_10028cd0_v255 **)eax);
        t23 = XI_CALL_AT(-28, (uintptr_t)t22->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10028cd0_v255 **)eax));
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    if (ebp == 0)
    {
        t25 = ((struct o_1025e8d0_v138 *)esi)->f_0;
        *(uintptr_t *)((unsigned char *)edi + XI_BY(0x54, 0xa8)) = ebp;
        *out_eax = t25;
        t26 = XI_CALL_AT(-28, (uintptr_t)((struct o_1025e8d0_v22 *)t25)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025e8d0_v138 *)esi), (uintptr_t)0u, 0u);
        eax = t26;
    }
    l_20.f_0 = ebp;
    ecx = (uintptr_t)((struct o_1025e8d0_v138 *)esi);
    edx = ((struct o_1025e8d0_v138 *)esi)->f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = ebp;
    goto L_1025e991;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_Pause(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a6) CBaseRenderer_Pause((a0), (a1), (a2), (a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
