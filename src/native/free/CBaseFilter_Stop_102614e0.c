/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102614e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseFilter_Stop_102614e0.h"

uintptr_t CBaseFilter_Stop(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_102614e0_8 *machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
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
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    struct o_102614e0_v101 *t11;
    uintptr_t t12;
    struct o_100013c0_v172 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_102614e0_13 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10261521;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10261534;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261543;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026154e;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261552;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10261554;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1026155d;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10261561;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327978;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t2 = ((struct o_102614e0_13 *)arg_0x4)->f_2c;
    l_28.f_0 = t2;
    t3 = ((struct o_102614e0_13 *)arg_0x4);
    arg_0x4 = t2;
    l_10.f_0 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-36, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (t3->f_8 == 0)
    {
        eax = t3->f_8;
        ecx = t4;
        edx = t5;
        ebx = 0u;
        ebp = (uintptr_t)t3;
        esi = t2;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        edx = t5;
        ebp = (uintptr_t)t3;
    E_10261521:;
        *out_eax = *(uintptr_t *)((unsigned char *)((struct o_1025e8d0_7 *)ebp) - XI_BY(12, 24));
        *out_edx = (uint32_t)edx;
        t6 = *(uintptr_t *)((unsigned char *)((struct o_1025e8d0_7 *)ebp) - XI_BY(12, 24));
        t7 = XI_CALL_AT(-36, (uintptr_t)((struct o_1025e8d0_v22 *)t6)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(((unsigned char *)((struct o_1025e8d0_7 *)ebp) - XI_BY(12, 24))), (uintptr_t)0u, 0u);
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        l_14.f_0 = t7;
        if (((int32_t)t7) <= 0)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            ebx = 0u;
            goto L_1026155d;
        }
        eax = t7;
        ebx = 0u;
        esi = (uintptr_t)(((unsigned char *)((struct o_1025e8d0_7 *)ebp) - XI_BY(12, 24)));
        edi = 0u;
        loc_14 = t7;
    L_10261534:;
    E_10261534:;
        l_28.f_0 = edi;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)esi);
        t10 = *((uintptr_t *)esi);
        t11 = (struct o_102614e0_v101 *)XI_CALL_AT(-36, (uintptr_t)((struct o_1025e8d0_v22 *)t10)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 1u, (uintptr_t)edi);
        t12 = (*out_edx);
        if (t11->f_18 == 0u)
        {
            ecx = t11->f_18;
            edx = t12;
        }
        else
        {
            eax = (uintptr_t)t11;
        E_10261543:;
            *out_eax = (uintptr_t)((struct o_10029cd0_v30 *)eax);
            *out_edx = (uintptr_t)((struct o_10029cd0_v30 *)eax)->f_0;
            t13 = ((struct o_10029cd0_v30 *)eax)->f_0;
            t14 = XI_CALL_AT(-36, (uintptr_t)(*(uint32_t *)((unsigned char *)t13 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10029cd0_v30 *)eax), (uintptr_t)0u, 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (((int32_t)t14) >= 0)
            {
                ecx = t15;
                edx = t16;
            }
            else
            {
                eax = t14;
                ecx = t15;
                edx = t16;
            E_1026154e:;
                if (((int32_t)ebx) >= 0)
                {
                E_10261552:;
                    ebx = eax;
                }
            }
        }
    E_10261554:;
        if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)l_14.f_0))
        {
            eax = l_14.f_0;
            edi = ((uint32_t)edi) + 1u;
            loc_14 = l_14.f_0;
            goto L_10261534;
        }
        eax = l_14.f_0;
    L_1026155d:;
    E_1026155d:;
        esi = arg_0x4;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
    }
E_10261561:;
    l_28.f_0 = esi;
    ((struct o_102614e0_v124 *)ebp)->f_8 = 0u;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t17 = l_c.f_0;
    t18 = l_18.f_0;
    t19 = l_1c.f_0;
    t20 = l_20.f_0;
    t21 = l_24.f_0;
    in_fs_base->f_0 = t17;
    *out_ebx = t18;
    *out_esi = t20;
    *out_edi = t21;
    *out_ebp = t19;
    return ebx;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_Stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) CBaseFilter_Stop(((a0) == 0x10261521u ? 1u : (a0) == 0x10261534u ? 2u : (a0) == 0x10261543u ? 3u : (a0) == 0x1026154eu ? 4u : (a0) == 0x10261552u ? 5u : (a0) == 0x10261554u ? 6u : (a0) == 0x1026155du ? 7u : (a0) == 0x10261561u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (struct o_102614e0_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
