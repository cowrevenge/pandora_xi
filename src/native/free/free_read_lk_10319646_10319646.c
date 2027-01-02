/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319646 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_read_lk_10319646_10319646.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lseek_lk_1031f155_1031f155.h"

uintptr_t free_read_lk_10319646(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct x_menu_conf1 *machine_ebx, struct x_menu_conf1 *machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    uint8_t l_5;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_100013c0_t3 *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t3;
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
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10319662;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031968f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10319694;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1031969b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_103196b1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_103196ca;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103196d7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_103196eb;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_103196f4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_103196fb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10319703;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            goto E_1031971b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            goto E_1031971f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            goto E_10319724;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            goto E_10319728;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            goto E_1031972a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_10319742;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_1031974f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_10319753;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_1031975e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_10319764;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_1031976d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_10319773;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_1031977c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_1031979a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197a4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197aa;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197b3;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197ba;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197c6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197cb;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_103197d1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197d6;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_103197eb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_103197ee;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_103197ef;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_103197fb;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_c = l_c.f_0;
            goto E_103197fd;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_10319809;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_1031980d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_c = l_c.f_0;
            goto E_10319813;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_10319818;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1031981a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_c.f_0 = 0u;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg_0xc == 0)
    {
        edx = arg2;
        loc_4 = in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10319818;
    }
E_10319662:;
    if (((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 2u) != 0u)
    {
        edx = arg2;
        loc_4 = in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10319818;
    }
    eax = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)]);
    ecx = (((uint32_t)(((int32_t)arg1) >> 5u)) & 0xffffff00u) | (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1;
E_1031968f:;
    if (((uint32_t)ecx & 0x48u) == 0u)
    {
        edx = arg2;
        loc_c = 0u;
    }
    else
    {
    E_10319694:;
        if (((struct o_1004e8d0_v14844 *)eax)->f_5 == 0xau)
        {
            edx = arg2;
            loc_c = 0u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1004e8d0_v14844 *)eax)->f_5;
        E_1031969b:;
            arg_0xc = (uint32_t)arg_0xc - 1u;
            ((struct o_10319646_2 *)arg2)->a_0[0].f_0 = (uint8_t)((uint8_t)eax);
            l_c.f_0 = 1u;
            *(uint8_t *)((unsigned char *)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8))) + XI_BY(0x5, 0x9) + ((int32_t)((uint32_t)arg1 & 0x1fu)) * XI_BY(36, 44)) = (uint8_t)0xau;
            edx = arg2 + 1u;
            loc_c = 1u;
        }
    }
E_103196b1:;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&l_10);
    t1 = arg_0xc;
    l_28.f_0 = t1;
    l_2c.f_0 = edx;
    t2 = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_0_4;
    l_30.f_0 = t2;
    *out_eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    t4 = XI_CALL_AT(-28, (uintptr_t)g_10329214, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)edx, (uintptr_t)t1, (uintptr_t)(&l_10), (uintptr_t)0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        goto L_10319703;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_103196ca:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = XI_CALL_AT(-28, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_20.f_0 = 5u;
    if (t7 != 5u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_103196eb;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_103196d7:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = ((XI_AT(-32) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    t10->f_0 = 9u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t11;
        *out_edx = t12;
        t13 = ((XI_AT(-32) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t14 = (uint32_t)(*out_edx);
    t13->f_0 = 5u;
    eax = (uintptr_t)t13;
    edx = t14;
L_103196fb:;
E_103196fb:;
    eax = 0xffffffffu;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_1031981a:;
E_1031981a:;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103196eb:;
E_103196eb:;
    if (eax == 0x6du)
    {
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_10319818;
    }
E_103196f4:;
    l_20.f_0 = eax;
    *out_eax = eax;
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t15 = (uint32_t)(XI_AT(-36) free_dosmaperr_10319c16(eax, (*out_eax), out_ecx, out_edx));
    }
    t16 = (uint32_t)(*out_edx);
    eax = t15;
    edx = t16;
    goto L_103196fb;
L_10319703:;
E_10319703:;
    t17 = (uint32_t)l_c.f_0 + l_10;
    l_c.f_0 = t17;
    if (((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 0x80u) == 0u)
    {
        edx = l_10;
        loc_c = t17;
    }
    else
    {
        eax = ((uint32_t)((uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8))) & 0xffffff00u)) | (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1;
        ecx = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_4);
        edx = l_10;
        loc_c = t17;
    E_1031971b:;
        if (edx == 0)
        {
            goto L_10319728;
        }
    E_1031971f:;
        if (((struct o_10319646_2 *)arg2)->a_0[0].f_0 != 0xau)
        {
            goto L_10319728;
        }
    E_10319724:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 4u));
    L_1031972a:;
    E_1031972a:;
        *((uint8_t *)ecx) = (uint8_t)((uint8_t)eax);
        arg_0xc = arg2;
        l_c.f_0 = (uintptr_t)(&((struct o_10319646_2 *)arg2)->a_0[(int32_t)((uint32_t)loc_c)]);
        if (arg2 >= (uintptr_t)(&((struct o_10319646_2 *)arg2)->a_0[(int32_t)((uint32_t)loc_c)]))
        {
            ebx = arg2;
            goto L_1031980d;
        }
        ecx = (uintptr_t)(&((struct o_10319646_2 *)arg2)->a_0[(int32_t)((uint32_t)loc_c)]);
        ebx = arg2;
        loc_c = (uintptr_t)(&((struct o_10319646_2 *)arg2)->a_0[(int32_t)((uint32_t)loc_c)]);
    L_10319742:;
    E_10319742:;
        if (((struct o_1000de20_2 *)arg_0xc)->f_0 == 0x1au)
        {
            goto L_103197fd;
        }
        eax = ((uint32_t)arg_0xc & 0xffffff00u) | ((struct o_1000de20_2 *)arg_0xc)->f_0;
    E_1031974f:;
        if (((uint8_t)eax) == 0xdu)
        {
        E_1031975e:;
            if ((uint32_t)arg_0xc >= ((uint32_t)ecx - 1u))
            {
                ecx = (uint32_t)ecx - 1u;
                goto L_1031977c;
            }
        E_10319764:;
            if (((struct o_1000de20_2 *)arg_0xc)->f_1 != 0xau)
            {
                eax = arg_0xc + 1u;
                goto L_10319773;
            }
        E_1031976d:;
            arg_0xc = arg_0xc + 2u;
        L_103197d1:;
        E_103197d1:;
            *((uint8_t *)ebx) = (uint8_t)0xau;
        L_103197ee:;
        E_103197ee:;
            ebx = (uint32_t)ebx + 1u;
        }
        else
        {
        E_10319753:;
            *((uint8_t *)ebx) = (uint8_t)((uint8_t)eax);
            arg_0xc = arg_0xc + 1u;
            ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
        }
    L_103197ef:;
    E_103197ef:;
        if ((uint32_t)arg_0xc < (uint32_t)loc_c)
        {
            ecx = loc_c;
            goto L_10319742;
        }
    E_103197fb:;
    L_1031980d:;
    E_1031980d:;
        l_c.f_0 = (uint32_t)((uint32_t)ebx - (uint32_t)arg2);
        loc_c = (uint32_t)ebx - (uint32_t)arg2;
    }
E_10319813:;
    eax = loc_c;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1031981a;
L_10319728:;
E_10319728:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfbu);
    goto L_1031972a;
L_10319773:;
E_10319773:;
    *((uint8_t *)ebx) = (uint8_t)0xdu;
    arg_0xc = (uintptr_t)((struct o_10004f10_18 *)eax);
    ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
    goto L_103197ef;
L_1031977c:;
E_1031977c:;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&l_10);
    arg_0xc = arg_0xc + 1u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)(&l_5);
    t18 = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_0_4;
    l_30.f_0 = t18;
    *out_eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
    t20 = XI_CALL_AT(-28, (uintptr_t)g_10329214, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t18, (uintptr_t)(&l_5), (uintptr_t)1u, (uintptr_t)(&l_10), (uintptr_t)0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0)
    {
        ecx = t21;
        edx = t22;
        goto L_103197a4;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
E_1031979a:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = XI_CALL_AT(-28, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0)
    {
        edx = t25;
        goto L_103197eb;
    }
    ecx = t24;
    edx = t25;
L_103197a4:;
E_103197a4:;
    if (l_10 == 0u)
    {
        goto L_103197eb;
    }
E_103197aa:;
    if (((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 0x48u) == 0u)
    {
        eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
        goto L_103197c6;
    }
    eax = (uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)));
E_103197b3:;
    if (l_5 == 0xau)
    {
        loc_c = l_c.f_0;
        goto L_103197d1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_5;
E_103197ba:;
    *((uint8_t *)ebx) = (uint8_t)0xdu;
    *(uint8_t *)((unsigned char *)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8))) + XI_BY(0x5, 0x9) + ((int32_t)((uint32_t)arg1 & 0x1fu)) * XI_BY(36, 44)) = (uint8_t)((uint8_t)eax);
    ebx = (uintptr_t)(((uint8_t *)ebx) + (1));
    loc_c = l_c.f_0;
    goto L_103197ef;
L_103197c6:;
E_103197c6:;
    if (ebx != arg2)
    {
        goto L_103197d6;
    }
E_103197cb:;
    if (l_5 != 0xau)
    {
        goto L_103197d6;
    }
    loc_c = l_c.f_0;
    goto L_103197d1;
L_103197d6:;
E_103197d6:;
    l_20.f_0 = 1u;
    l_24.f_0 = 0xffffffffu;
    l_28.f_0 = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), arg1, 0xffffffffu, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (uint32_t)(*out_edx);
    if (l_5 == 0xau)
    {
        edx = t26;
        loc_c = l_c.f_0;
        goto L_103197ef;
    }
    edx = t26;
L_103197eb:;
E_103197eb:;
    *((uint8_t *)ebx) = (uint8_t)0xdu;
    loc_c = l_c.f_0;
    goto L_103197ee;
L_103197fd:;
E_103197fd:;
    if (((*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1 & 0x40u) == 0u)
    {
        eax = ((uint32_t)((uintptr_t)(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8))) & 0xffffff00u)) | (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_1;
        esi = (uintptr_t)(&(*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)arg1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)arg1 & 0x1fu)].a_0[0].f_4_4);
    E_10319809:;
        *((uint8_t *)esi) = (uint8_t)((uint8_t)((uint32_t)eax | 2u));
    }
    goto L_1031980d;
L_10319818:;
E_10319818:;
    eax = 0u;
    goto L_1031981a;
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
#undef l_4
#undef l_5
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_read_lk_10319646(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) free_read_lk_10319646(((a0) == 0x10319662u ? 1u : (a0) == 0x1031968fu ? 2u : (a0) == 0x10319694u ? 3u : (a0) == 0x1031969bu ? 4u : (a0) == 0x103196b1u ? 5u : (a0) == 0x103196cau ? 6u : (a0) == 0x103196d7u ? 7u : (a0) == 0x103196ebu ? 8u : (a0) == 0x103196f4u ? 9u : (a0) == 0x103196fbu ? 10u : (a0) == 0x10319703u ? 11u : (a0) == 0x1031971bu ? 12u : (a0) == 0x1031971fu ? 13u : (a0) == 0x10319724u ? 14u : (a0) == 0x10319728u ? 15u : (a0) == 0x1031972au ? 16u : (a0) == 0x10319742u ? 17u : (a0) == 0x1031974fu ? 18u : (a0) == 0x10319753u ? 19u : (a0) == 0x1031975eu ? 20u : (a0) == 0x10319764u ? 21u : (a0) == 0x1031976du ? 22u : (a0) == 0x10319773u ? 23u : (a0) == 0x1031977cu ? 24u : (a0) == 0x1031979au ? 25u : (a0) == 0x103197a4u ? 26u : (a0) == 0x103197aau ? 27u : (a0) == 0x103197b3u ? 28u : (a0) == 0x103197bau ? 29u : (a0) == 0x103197c6u ? 30u : (a0) == 0x103197cbu ? 31u : (a0) == 0x103197d1u ? 32u : (a0) == 0x103197d6u ? 33u : (a0) == 0x103197ebu ? 34u : (a0) == 0x103197eeu ? 35u : (a0) == 0x103197efu ? 36u : (a0) == 0x103197fbu ? 37u : (a0) == 0x103197fdu ? 38u : (a0) == 0x10319809u ? 39u : (a0) == 0x1031980du ? 40u : (a0) == 0x10319813u ? 41u : (a0) == 0x10319818u ? 42u : (a0) == 0x1031981au ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (struct x_menu_conf1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
