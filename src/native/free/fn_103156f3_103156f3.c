/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103156f3 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "fn_103156f3_103156f3.h"
#include "shortsort_10315847.h"
#include "swap_10315895.h"

void fn_103156f3(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc ((uintptr_t *)(uintptr_t)(xi_my + (-252)))
#define l_84 ((uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    uintptr_t l_fc[30];
    uintptr_t l_84[30];
    struct o_10005a40_v6146 l_c;
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_100;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_110;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t *t14;
    uint32_t t15;
    uintptr_t *t16;
    uint32_t t17;
    uintptr_t *t18;
    uintptr_t *t19;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebx = l_100.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_1031570b;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_108.f_0;
            in_esi = l_104.f_0;
            in_ebx = l_100.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_100.f_0;
            *out_edi = l_108.f_0;
            *out_esi = l_104.f_0;
            goto E_10315715;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10315732;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10315743;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10315751;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10315766;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10315772;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10315789;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_10315796;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_103157a1;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_103157a8;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_103157b3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_c = l_c.f_0;
            goto E_103157bc;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_110 = l_110.f_0;
            loc_c = l_c.f_0;
            goto E_103157c9;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103157e2;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_103157ec;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10315803;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031580b;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10315812;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10315816;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_1031582b;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10315838;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10315842;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_100.f_0 = in_ebx;
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    if ((uint32_t)arg_0x8 < 2u)
    {
        loc_4 = in_ebp;
        loc_100 = in_ebx;
        loc_104 = in_esi;
        loc_108 = in_edi;
    }
    else
    {
        esi = arg_0x8;
    E_1031570b:;
        if (arg3 == 0)
        {
            loc_4 = in_ebp;
            loc_100 = in_ebx;
            loc_104 = in_esi;
            loc_108 = in_edi;
        }
        else
        {
        E_10315715:;
            l_8 = 0u;
            t1 = arg_0x4;
            arg_0x4 = (uintptr_t)(l_84);
            arg_0x8 = (uintptr_t)(l_fc);
            ecx = (uintptr_t)self;
            ebx = t1;
            esi = (uintptr_t)(((unsigned char *)t1 + ((int32_t)(((uint32_t)esi - 1u) * (uint32_t)arg3)) * XI_BY(1, 5)));
            loc_4 = in_ebp;
            loc_100 = in_ebx;
            loc_104 = in_esi;
            loc_108 = in_edi;
            loc_8 = 0u;
        L_10315732:;
        E_10315732:;
            t2 = xi_divu((uint32_t)esi - (uint32_t)ebx, (uint32_t)arg3);
            t3 = xi_modu((uint32_t)esi - (uint32_t)ebx, (uint32_t)arg3);
            if ((t2 + 1u) > 8u)
            {
                eax = t2 + 1u;
                edx = t3;
                goto L_10315772;
            }
            eax = t2 + 1u;
            edx = t3;
        E_10315743:;
            l_10c.f_0 = arg4;
            l_110.f_0 = arg3;
            l_114.f_0 = esi;
            l_118.f_0 = ebx;
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-284) shortsort(0u, arg4, ebx, arg3, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
            }
            t4 = (*out_ecx);
            ecx = t4;
            loc_8 = l_8;
        L_10315751:;
        E_10315751:;
            l_8 = (uint32_t)(loc_8 - 1u);
            arg_0x8 = (uintptr_t)(((uintptr_t *)arg_0x8) + (-1));
            arg_0x4 = (uintptr_t)(((uintptr_t *)arg_0x4) + (-1));
            if (((int32_t)(loc_8 - 1u)) < 0)
            {
                loc_4 = l_4.f_0;
                loc_100 = l_100.f_0;
                loc_104 = l_104.f_0;
                loc_108 = l_108.f_0;
                goto L_10315842;
            }
            loc_8 = loc_8 - 1u;
        E_10315766:;
            ebx = ((uintptr_t *)arg_0x8)[0];
            esi = ((uintptr_t *)arg_0x4)[0];
            loc_4 = l_4.f_0;
            loc_100 = l_100.f_0;
            loc_104 = l_104.f_0;
            loc_108 = l_108.f_0;
            goto L_10315732;
        }
    }
L_10315842:;
E_10315842:;
    *out_ebx = loc_100;
    *out_esi = loc_104;
    *out_edi = loc_108;
    *out_ebp = loc_4;
    return;
L_10315772:;
E_10315772:;
    l_10c.f_0 = arg3;
    l_110.f_0 = ebx;
    t5 = (uint32_t)ebx + (((uint32_t)eax >> 1u) * (uint32_t)arg3);
    l_114.f_0 = t5;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    swap((struct x_menu_conf1 *)t5, (struct x_menu_conf1 *)ebx, arg3, (*out_ebx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_c.f_0 = ebx;
    ecx = t6;
    edx = t7;
    edi = (uint32_t)arg3 + (uint32_t)esi;
    loc_c = ebx;
L_10315789:;
E_10315789:;
    l_c.f_0 = (uint32_t)((uint32_t)arg3 + (uint32_t)loc_c);
    if (((uint32_t)arg3 + (uint32_t)loc_c) > (uint32_t)esi)
    {
        eax = (uint32_t)arg3 + (uint32_t)loc_c;
        loc_c = (uint32_t)arg3 + (uint32_t)loc_c;
        goto L_103157a1;
    }
    eax = (uint32_t)arg3 + (uint32_t)loc_c;
    loc_c = (uint32_t)arg3 + (uint32_t)loc_c;
E_10315796:;
    l_10c.f_0 = ebx;
    l_110.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XI_CALL_AT(-264, (uintptr_t)arg4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)ebx);
    t9 = (*out_edx);
    if (((int32_t)t8) <= 0)
    {
        ecx = l_10c.f_0;
        edx = t9;
        loc_c = l_c.f_0;
        goto L_10315789;
    }
    eax = t8;
    ecx = l_10c.f_0;
    edx = t9;
    loc_c = l_c.f_0;
L_103157a1:;
E_103157a1:;
    if (((uint32_t)edi - (uint32_t)arg3) <= (uint32_t)ebx)
    {
        edi = (uint32_t)edi - (uint32_t)arg3;
        goto L_103157b3;
    }
    edi = (uint32_t)edi - (uint32_t)arg3;
E_103157a8:;
    l_10c.f_0 = ebx;
    l_110.f_0 = edi;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XI_CALL_AT(-264, (uintptr_t)arg4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)ebx);
    t11 = (*out_edx);
    if (((int32_t)t10) >= 0)
    {
        eax = t10;
        ecx = l_10c.f_0;
        edx = t11;
        loc_c = l_c.f_0;
        goto L_103157a1;
    }
    eax = t10;
    ecx = l_10c.f_0;
    edx = t11;
    loc_c = l_c.f_0;
L_103157b3:;
E_103157b3:;
    l_10c.f_0 = arg3;
    l_110.f_0 = edi;
    if ((uint32_t)edi < (uint32_t)loc_c)
    {
        loc_110 = edi;
        goto L_103157c9;
    }
    loc_110 = edi;
E_103157bc:;
    l_114.f_0 = loc_c;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    swap((struct x_menu_conf1 *)loc_c, (struct x_menu_conf1 *)loc_110, arg3, (*out_ebx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    loc_c = l_c.f_0;
    goto L_10315789;
L_103157c9:;
E_103157c9:;
    l_114.f_0 = ebx;
    *out_ebx = ebx;
    swap((struct x_menu_conf1 *)ebx, (struct x_menu_conf1 *)loc_110, arg3, (*out_ebx));
    if (((int32_t)(((uint32_t)edi - (uint32_t)ebx) - 1u)) < ((int32_t)((uint32_t)esi - (uint32_t)l_c.f_0)))
    {
        eax = l_c.f_0;
        ecx = ((uint32_t)edi - (uint32_t)ebx) - 1u;
        goto L_10315812;
    }
    eax = l_c.f_0;
E_103157e2:;
    if (((uint32_t)arg3 + (uint32_t)ebx) >= (uint32_t)edi)
    {
        ecx = arg3;
        loc_8 = l_8;
    }
    else
    {
    E_103157ec:;
        t14 = ((uintptr_t *)arg_0x8);
        arg_0x8 = (uintptr_t)(t14 + (1));
        t15 = l_8 + 1u;
        l_8 = t15;
        t16 = ((uintptr_t *)arg_0x4);
        arg_0x4 = (uintptr_t)(t16 + (1));
        *t14 = ebx;
        *t16 = (uint32_t)((uint32_t)edi - (uint32_t)arg3);
        ecx = (uintptr_t)t16;
        loc_8 = t15;
    }
E_10315803:;
    if ((uint32_t)eax >= (uint32_t)esi)
    {
        goto L_10315751;
    }
E_1031580b:;
    ebx = eax;
    loc_4 = l_4.f_0;
    loc_100 = l_100.f_0;
    loc_104 = l_104.f_0;
    loc_108 = l_108.f_0;
    goto L_10315732;
L_10315812:;
E_10315812:;
    if ((uint32_t)eax >= (uint32_t)esi)
    {
        loc_8 = l_8;
    }
    else
    {
    E_10315816:;
        t17 = l_8 + 1u;
        l_8 = t17;
        t18 = ((uintptr_t *)arg_0x8);
        arg_0x8 = (uintptr_t)(t18 + (1));
        *t18 = eax;
        t19 = ((uintptr_t *)arg_0x4);
        arg_0x4 = (uintptr_t)(t19 + (1));
        *t19 = esi;
        ecx = (uintptr_t)t18;
        loc_8 = t17;
    }
E_1031582b:;
    if (((uint32_t)arg3 + (uint32_t)ebx) >= (uint32_t)edi)
    {
        goto L_10315751;
    }
E_10315838:;
    esi = (uint32_t)edi - (uint32_t)arg3;
    loc_4 = l_4.f_0;
    loc_100 = l_100.f_0;
    loc_104 = l_104.f_0;
    loc_108 = l_108.f_0;
    goto L_10315732;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_4
#undef l_8
#undef l_84
#undef l_c
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103156f3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) fn_103156f3(((a0) == 0x1031570bu ? 1u : (a0) == 0x10315715u ? 2u : (a0) == 0x10315732u ? 3u : (a0) == 0x10315743u ? 4u : (a0) == 0x10315751u ? 5u : (a0) == 0x10315766u ? 6u : (a0) == 0x10315772u ? 7u : (a0) == 0x10315789u ? 8u : (a0) == 0x10315796u ? 9u : (a0) == 0x103157a1u ? 10u : (a0) == 0x103157a8u ? 11u : (a0) == 0x103157b3u ? 12u : (a0) == 0x103157bcu ? 13u : (a0) == 0x103157c9u ? 14u : (a0) == 0x103157e2u ? 15u : (a0) == 0x103157ecu ? 16u : (a0) == 0x10315803u ? 17u : (a0) == 0x1031580bu ? 18u : (a0) == 0x10315812u ? 19u : (a0) == 0x10315816u ? 20u : (a0) == 0x1031582bu ? 21u : (a0) == 0x10315838u ? 22u : (a0) == 0x10315842u ? 23u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
