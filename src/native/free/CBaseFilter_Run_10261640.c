/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261640 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseFilter_Run_10261640.h"

uintptr_t CBaseFilter_Run(uint32_t pnx_entry, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t *machine_edi, struct o_10261640_12 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10261640_v157 *t14;
    uintptr_t t15;
    struct o_10261640_v167 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10261640_14 *t3;
    uint32_t t4;
    struct o_10028cd0_v255 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1026168d;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10261699;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102616a4;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102616aa;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_102616bf;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102616ce;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102616e5;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102616e9;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_102616ee;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102616f2;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10261702;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10261717;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_103279b8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t2 = ((struct o_10261640_14 *)arg_0x4)->f_2c;
    l_28.f_0 = t2;
    t3 = ((struct o_10261640_14 *)arg_0x4);
    arg_0x4 = t2;
    l_10.f_0 = t2;
    *out_edx = in_edx;
    XI_CALL_AT(-36, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (uint32_t)(*out_edx);
    t3->f_14 = arg2;
    t3->f_18 = arg3;
    l_4.f_0 = 0u;
    if (t3->f_8 != 0)
    {
        eax = t3->f_8;
        ecx = arg3;
        edx = t4;
        esi = (uintptr_t)t3;
        edi = t2;
        goto L_102616a4;
    }
    eax = t3->f_8;
    esi = (uintptr_t)t3;
    edi = t2;
E_1026168d:;
    l_28.f_0 = (uintptr_t)((struct o_10261640_v101 *)esi);
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10261640_v101 *)esi)->f_0;
    t5 = ((struct o_10261640_v101 *)esi)->f_0;
    t6 = XI_CALL_AT(-36, (uintptr_t)t5->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10261640_v101 *)esi));
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    if (((int32_t)t6) >= 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_102616a4;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    ebx = t6;
E_10261699:;
    l_28.f_0 = edi;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    eax = ebx;
L_10261702:;
E_10261702:;
    t21 = l_c.f_0;
    t22 = l_18.f_0;
    t23 = l_1c.f_0;
    t24 = l_20.f_0;
    t25 = l_24.f_0;
    in_fs_base->f_0 = t21;
    *out_ebx = t22;
    *out_esi = t24;
    *out_edi = t25;
    *out_ebp = t23;
    return eax;
L_102616a4:;
E_102616a4:;
    if (((struct o_10261640_v128 *)esi)->f_8 == 2u)
    {
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_102616f2;
    }
E_102616aa:;
    *out_eax = *(uintptr_t *)((unsigned char *)((struct o_1025e8d0_7 *)esi) - XI_BY(12, 24));
    *out_edx = edx;
    t9 = *(uintptr_t *)((unsigned char *)((struct o_1025e8d0_7 *)esi) - XI_BY(12, 24));
    t10 = XI_CALL_AT(-36, (uintptr_t)((struct o_1025e8d0_v22 *)t9)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)((struct o_1025e8d0_7 *)esi) - XI_BY(12, 24))), (uintptr_t)0u, 0u);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    l_14.f_0 = t10;
    if (((int32_t)t10) <= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_102616ee;
    }
    eax = t10;
    ebx = t10;
    ebp = 0u;
    edi = (uintptr_t)(((unsigned char *)((struct o_1025e8d0_7 *)esi) - XI_BY(12, 24)));
    loc_14 = t10;
L_102616bf:;
E_102616bf:;
    l_28.f_0 = ebp;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t13 = *((uintptr_t *)edi);
    t14 = (struct o_10261640_v157 *)XI_CALL_AT(-36, (uintptr_t)((struct o_1025e8d0_v22 *)t13)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 1u, (uintptr_t)ebp);
    t15 = (*out_edx);
    if (t14->f_18 == 0u)
    {
        eax = (uintptr_t)t14;
        ecx = t14->f_18;
        edx = t15;
        goto L_102616e9;
    }
    eax = (uintptr_t)t14;
E_102616ce:;
    l_28.f_0 = arg3;
    l_2c.f_0 = arg2;
    *out_eax = (uintptr_t)((struct o_10261640_v167 **)eax);
    *out_edx = (uintptr_t)(*((struct o_10261640_v167 **)eax));
    t16 = *((struct o_10261640_v167 **)eax);
    t17 = XI_CALL_AT(-36, (uintptr_t)t16->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10261640_v167 **)eax), (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)arg3);
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    if (((int32_t)t17) < 0)
    {
        eax = t17;
        ecx = t18;
        ebx = t17;
        goto L_10261717;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_102616e5:;
    ebx = l_14.f_0;
L_102616e9:;
E_102616e9:;
    if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)ebx))
    {
        ebp = ((uint32_t)ebp) + 1u;
        loc_14 = l_14.f_0;
        goto L_102616bf;
    }
L_102616ee:;
E_102616ee:;
    edi = arg_0x4;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
L_102616f2:;
E_102616f2:;
    l_28.f_0 = edi;
    ((struct o_102614e0_v124 *)esi)->f_8 = 2u;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    eax = 0u;
    goto L_10261702;
L_10261717:;
E_10261717:;
    t20 = arg_0x4;
    l_28.f_0 = t20;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t20);
    eax = ebx;
    goto L_10261702;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_Run(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) CBaseFilter_Run(((a0) == 0x1026168du ? 1u : (a0) == 0x10261699u ? 2u : (a0) == 0x102616a4u ? 3u : (a0) == 0x102616aau ? 4u : (a0) == 0x102616bfu ? 5u : (a0) == 0x102616ceu ? 6u : (a0) == 0x102616e5u ? 7u : (a0) == 0x102616e9u ? 8u : (a0) == 0x102616eeu ? 9u : (a0) == 0x102616f2u ? 10u : (a0) == 0x10261702u ? 11u : (a0) == 0x10261717u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (struct o_10261640_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
