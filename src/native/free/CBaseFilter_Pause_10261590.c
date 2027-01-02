/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261590 */
#define XI_TYPED
#include "CBaseFilter_Pause_10261590.h"

uintptr_t CBaseFilter_Pause(uint32_t pnx_entry, void *self, struct o_10261590_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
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
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t t1;
    struct o_10261590_v98 *t10;
    uintptr_t t11;
    struct o_10028cd0_v255 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t3;
    uint32_t t4;
    struct o_100108b0_v501 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100108b0_v501 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_102615cf;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102615e0;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102615ef;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102615fc;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10261600;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10261605;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_10261609;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10261619;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026162e;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327998;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    t2 = arg1->f_2c;
    l_28.f_0 = t2;
    l_14.f_0 = t2;
    l_10.f_0 = t2;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-36, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    l_4.f_0 = 0u;
    if (arg1->f_8 != 0)
    {
        eax = arg1->f_8;
        ecx = t3;
        edx = t4;
        esi = t2;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
        goto L_10261609;
    }
    edx = t4;
E_102615cf:;
    *out_eax = (uintptr_t)((struct o_n22617 *)((unsigned char *)arg1 - XI_BY(12, 16)))->f_0;
    *out_edx = (uint32_t)edx;
    t5 = ((struct o_n22617 *)((unsigned char *)arg1 - XI_BY(12, 16)))->f_0;
    t6 = XI_CALL_AT(-36, (uintptr_t)t5->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n22617 *)((unsigned char *)arg1 - XI_BY(12, 16)))), (uintptr_t)0u, 0u);
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (((int32_t)t6) <= 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10261605;
    }
    eax = t6;
    ebp = t6;
    edi = 0u;
L_102615e0:;
E_102615e0:;
    l_28.f_0 = edi;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_n22617 *)((unsigned char *)arg1 - XI_BY(12, 16)))->f_0;
    t9 = ((struct o_n22617 *)((unsigned char *)arg1 - XI_BY(12, 16)))->f_0;
    t10 = (struct o_10261590_v98 *)XI_CALL_AT(-36, (uintptr_t)t9->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n22617 *)((unsigned char *)arg1 - XI_BY(12, 16)))), (uintptr_t)0u, 1u, (uintptr_t)edi);
    t11 = (*out_edx);
    if (t10->f_18 == 0u)
    {
        eax = (uintptr_t)t10;
        ecx = t10->f_18;
        edx = t11;
        goto L_10261600;
    }
    eax = (uintptr_t)t10;
E_102615ef:;
    *out_eax = (uintptr_t)((struct o_10028cd0_v255 **)eax);
    *out_edx = (uintptr_t)(*((struct o_10028cd0_v255 **)eax));
    t12 = *((struct o_10028cd0_v255 **)eax);
    t13 = XI_CALL_AT(-36, (uintptr_t)t12->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10028cd0_v255 **)eax), (uintptr_t)0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        ecx = t14;
        edx = t15;
        ebx = t13;
        goto L_1026162e;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_102615fc:;
L_10261600:;
E_10261600:;
    if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)ebp))
    {
        edi = ((uint32_t)edi) + 1u;
        goto L_102615e0;
    }
L_10261605:;
E_10261605:;
    esi = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
L_10261609:;
E_10261609:;
    l_28.f_0 = esi;
    arg1->f_8 = 1u;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    eax = 0u;
L_10261619:;
E_10261619:;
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
    return eax;
L_1026162e:;
E_1026162e:;
    t16 = l_14.f_0;
    l_28.f_0 = t16;
    XI_CALL_AT(-36, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t16);
    eax = ebx;
    goto L_10261619;
    return 0u;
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
#define CBaseFilter_Pause(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CBaseFilter_Pause(((a0) == 0x102615cfu ? 1u : (a0) == 0x102615e0u ? 2u : (a0) == 0x102615efu ? 3u : (a0) == 0x102615fcu ? 4u : (a0) == 0x10261600u ? 5u : (a0) == 0x10261605u ? 6u : (a0) == 0x10261609u ? 7u : (a0) == 0x10261619u ? 8u : (a0) == 0x1026162eu ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_10261590_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
