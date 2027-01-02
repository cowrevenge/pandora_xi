/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b640 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxDlistEnd_1029b640.h"
#include "sqMemFree_10276110.h"

uintptr_t sqgxDlistEnd(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1029b640_9 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100224d0_v779 ***)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100224d0_v779 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100224d0_v779 **l_c;
    struct o_100224d0_v779 **l_8;
    struct o_10001520_v178 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    int64_t q22;
    struct o_1029b5e0_v18 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10001520_v178 *t13;
    struct o_100224d0_v779 **t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10001520_v178 *t19;
    uintptr_t t2;
    struct o_100224d0_v779 **t20;
    uint32_t t21;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            goto E_1029b66e;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            goto E_1029b678;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            goto E_1029b67a;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            goto E_1029b688;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            goto E_1029b693;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            goto E_1029b696;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6a4;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6b5;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6be;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6c8;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6ca;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6d3;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6e1;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6ec;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6ef;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b6fd;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b708;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b70b;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1029b7b6;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1029b7d2;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1029b7f6;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_1029b825;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_1029b835;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1029b850;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1029b874;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_1029b8a3;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_1029b8f2;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1029b8ff;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_1029b902;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_1029b929;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_1029b936;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = (uintptr_t)l_8;
            goto E_1029b939;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_c = 0;
    l_8 = 0;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a04;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a04 = 0;
    if (!(((struct o_1024d2e0_v104 *)g_1099d200)->f_a30_1 & 1u))
    {
        ebx = (uintptr_t)t1;
    E_1029b678:;
        ((struct o_10004ed0_0 *)ebx)->f_0 = 0u;
    }
    else
    {
        eax = g_1099d200;
        ebx = (uintptr_t)t1;
    E_1029b66e:;
        t2 = ((struct o_1029b640_v193 *)eax)->f_958;
        ((struct o_10004ed0_0 *)ebx)->f_0 = t2;
    }
E_1029b67a:;
    if ((((struct o_1024d2e0_v104 *)g_1099d200)->f_a30_1 & 2u) == 0u)
    {
    E_1029b693:;
        ((struct o_1001af60_v5 *)ebx)->f_4 = 0u;
    }
    else
    {
        eax = g_1099d200;
    E_1029b688:;
        t3 = ((struct o_1029b640_v197 *)eax)->f_960;
        ((struct o_1001af60_v5 *)ebx)->f_4 = t3;
    }
E_1029b696:;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    eax = (uint32_t)ebx + 8u;
    ecx = 0u;
    edi = 0x960u - (uint32_t)ebx;
L_1029b6a4:;
E_1029b6a4:;
    if (((int32_t)ecx) >= ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18 + 1u)))
    {
        goto L_1029b6c8;
    }
    esi = g_1099d200;
E_1029b6b5:;
    if ((((struct o_10281dd0_v170 *)esi)->f_a30 & 4u) == 0u)
    {
        goto L_1029b6c8;
    }
E_1029b6be:;
    t4 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_10004ed0_0 *)eax) + (((int32_t)((uint32_t)edi) + (int32_t)((uint32_t)esi))) * XI_BY(1, 5)));
    ((struct o_10004ed0_0 *)eax)->f_0 = t4;
L_1029b6ca:;
E_1029b6ca:;
    if (((int32_t)((uint32_t)ecx + 1u)) < 2)
    {
        eax = (uint32_t)eax + 4u;
        ecx = (uint32_t)ecx + 1u;
        goto L_1029b6a4;
    }
E_1029b6d3:;
    if ((((struct o_1024d2e0_v104 *)g_1099d200)->f_a30_1 & 8u) == 0u)
    {
    E_1029b6ec:;
        ((struct o_1029b640_v213 *)ebx)->f_10 = 0u;
    }
    else
    {
        eax = g_1099d200;
    E_1029b6e1:;
        t5 = ((struct o_1029b640_v214 *)eax)->f_988;
        ((struct o_1029b640_v213 *)ebx)->f_10 = t5;
    }
E_1029b6ef:;
    if ((((struct o_1024d2e0_v104 *)g_1099d200)->f_a30_1 & 0x10u) == 0u)
    {
    E_1029b708:;
        ((struct o_10259480_v146 *)ebx)->f_14 = 0u;
    }
    else
    {
        eax = g_1099d200;
    E_1029b6fd:;
        t6 = ((struct o_1029b640_v218 *)eax)->f_978;
        ((struct o_10259480_v146 *)ebx)->f_14 = t6;
    }
E_1029b70b:;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_95c = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_964 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_970 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_974 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_98c = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_97c = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_958 = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_960 = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_968 = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_96c = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_988 = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_978 = 0;
    t7 = *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x940, 0xa1c));
    ((struct o_1029b640_v221 *)ebx)->f_18 = t7;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_a08 == 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_c = 0u;
        loc_8 = 0u;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a08;
    E_1029b7b6:;
        l_20.f_0 = (uintptr_t)(&l_c);
        l_24.f_0 = 0u;
        l_28.f_0 = 0x65u;
        l_2c.f_0 = 0x208u;
        l_30.f_0 = (uint32_t)((uint32_t)eax * 2u);
        l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)((uint32_t)eax * 2u), (uintptr_t)0x208u, (uintptr_t)0x65u, (uintptr_t)0u, (uintptr_t)(&l_c));
    E_1029b7d2:;
        l_20.f_0 = 0x2000u;
        l_24.f_0 = (uintptr_t)(&l_4);
        t8 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a08 * 2u;
        l_28.f_0 = t8;
        l_2c.f_0 = 0u;
        t9 = (uintptr_t)l_c;
        l_30.f_0 = t9;
        *out_edx = t8;
        XI_CALL_AT(-28, (uintptr_t)(*l_c)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*l_c), (uintptr_t)0u, 5u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)(&l_4), (uintptr_t)0x2000u);
        t10 = (uint32_t)(*out_edx);
        edx = t10;
    E_1029b7f6:;
        t11 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a08 * 2u;
        t12 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c;
        t13 = l_4;
        esi = t12;
        edi = (uintptr_t)t13;
        ecx = t11 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t11 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t14 = l_c;
        l_20.f_0 = (uintptr_t)t14;
        XI_CALL_AT(-28, (uintptr_t)(*t14)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(*t14), (uintptr_t)0u, 1u, (uintptr_t)t14);
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_c = (uintptr_t)l_c;
        loc_8 = (uintptr_t)l_8;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1029b825:;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 != 0)
    {
        ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a10;
    E_1029b835:;
        l_20.f_0 = (uintptr_t)(&l_8);
        l_24.f_0 = 0u;
        l_28.f_0 = 0x65u;
        l_2c.f_0 = 0x208u;
        l_30.f_0 = (uint32_t)((uint32_t)ecx * 2u);
        l_34.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        XI_CALL_AT(-28, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx * 2u), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)((uint32_t)ecx * 2u), (uintptr_t)0x208u, (uintptr_t)0x65u, (uintptr_t)0u, (uintptr_t)(&l_8));
    E_1029b850:;
        l_20.f_0 = 0x2000u;
        l_24.f_0 = (uintptr_t)(&l_4);
        t15 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 * 2u;
        l_28.f_0 = t15;
        l_2c.f_0 = 0u;
        t16 = (uintptr_t)l_8;
        l_30.f_0 = t16;
        XI_CALL_AT(-28, (uintptr_t)(*l_8)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 5u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)(&l_4), (uintptr_t)0x2000u);
    E_1029b874:;
        t17 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 * 2u;
        t18 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a14;
        t19 = l_4;
        esi = t18;
        edi = (uintptr_t)t19;
        ecx = t17 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t17 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t20 = l_8;
        l_20.f_0 = (uintptr_t)t20;
        XI_CALL_AT(-28, (uintptr_t)(*t20)->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)(*t20), (uintptr_t)0u, 1u, (uintptr_t)t20);
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_c = (uintptr_t)l_c;
        loc_8 = (uintptr_t)l_8;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_1029b8a3:;
    t21 = (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a08 - 2u;
    ((struct o_1029b640_v292 *)ebx)->f_20 = t21;
    ((struct o_1029b640_v292 *)ebx)->f_1c = loc_c;
    q22 = (int64_t)cow_muls(0x55555556u, (uint32_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_a10);
    t23 = cow_qhi(q22) + (cow_qhi(q22) >> 0x1fu);
    ((struct o_1029b640_v292 *)ebx)->f_28 = t23;
    ((struct o_1029b640_v292 *)ebx)->f_24 = loc_8;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c == 0)
    {
        esi = loc_18;
        edi = loc_1c;
    }
    else
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c;
        ecx = loc_8;
        edx = g_1099d200;
        esi = loc_18;
        edi = loc_1c;
    E_1029b8f2:;
        l_18.f_0 = 0x6bu;
        l_1c.f_0 = (uintptr_t)(&g_103bc70c);
        l_20.f_0 = eax;
        (XI_AT(-36) sqMemFree(eax, (uintptr_t)(&g_103bc70c), 0x6bu, in_df, &pnx_callee_eax, out_ecx, out_edx));
    E_1029b8ff:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
E_1029b902:;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a0c = 0u;
    t24 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t24)->f_a08 = 0u;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_a14 != 0)
    {
        eax = ((struct o_1024d2e0_v104 *)g_1099d200)->f_a14;
        ecx = t24;
        edx = g_1099d200;
    E_1029b929:;
        l_18.f_0 = 0x70u;
        l_1c.f_0 = (uintptr_t)(&g_103bc70c);
        l_20.f_0 = eax;
        (XI_AT(-36) sqMemFree(eax, (uintptr_t)(&g_103bc70c), 0x70u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    E_1029b936:;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
E_1029b939:;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a14 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_a10 = 0u;
    *out_ebx = loc_10;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_14;
    return ebx;
L_1029b6c8:;
E_1029b6c8:;
    ((struct o_10004ed0_0 *)eax)->f_0 = 0u;
    goto L_1029b6ca;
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
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDlistEnd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) sqgxDlistEnd(((a0) == 0x1029b66eu ? 1u : (a0) == 0x1029b678u ? 2u : (a0) == 0x1029b67au ? 3u : (a0) == 0x1029b688u ? 4u : (a0) == 0x1029b693u ? 5u : (a0) == 0x1029b696u ? 6u : (a0) == 0x1029b6a4u ? 7u : (a0) == 0x1029b6b5u ? 8u : (a0) == 0x1029b6beu ? 9u : (a0) == 0x1029b6c8u ? 10u : (a0) == 0x1029b6cau ? 11u : (a0) == 0x1029b6d3u ? 12u : (a0) == 0x1029b6e1u ? 13u : (a0) == 0x1029b6ecu ? 14u : (a0) == 0x1029b6efu ? 15u : (a0) == 0x1029b6fdu ? 16u : (a0) == 0x1029b708u ? 17u : (a0) == 0x1029b70bu ? 18u : (a0) == 0x1029b7b6u ? 19u : (a0) == 0x1029b7d2u ? 20u : (a0) == 0x1029b7f6u ? 21u : (a0) == 0x1029b825u ? 22u : (a0) == 0x1029b835u ? 23u : (a0) == 0x1029b850u ? 24u : (a0) == 0x1029b874u ? 25u : (a0) == 0x1029b8a3u ? 26u : (a0) == 0x1029b8f2u ? 27u : (a0) == 0x1029b8ffu ? 28u : (a0) == 0x1029b902u ? 29u : (a0) == 0x1029b929u ? 30u : (a0) == 0x1029b936u ? 31u : (a0) == 0x1029b939u ? 32u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1029b640_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
