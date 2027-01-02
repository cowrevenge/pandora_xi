/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d6e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_do_strchr_wrapper_1011d6e0.h"
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "fn_1011d350_1011d350.h"
#include "mojishadow_10129f00.h"

/* not converted yet: XiString_ctor_from_cstr_len */
#ifdef XI_JUDGE32
#include "XiString_ctor_from_cstr_len_1018d330.h"
#ifdef XI_STACK
#define XiString_ctor_from_cstr_len(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(XiString_ctor_from_cstr_len)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiString_ctor_from_cstr_len(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(XiString_ctor_from_cstr_len)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiString_ctor_from_cstr_len(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiString_ctor_from_cstr_len(sp, ...) (XiString_ctor_from_cstr_len)(__VA_ARGS__)
#endif
void BlueMagicSetListMenuSubA_do_strchr_wrapper(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, void *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100be060_v844 l_18;
    struct o_10018370_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t t1;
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
            eax = (uintptr_t)((void *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_1c.f_0;
            *out_edi = l_1c.f_0;
            goto E_1011d6f1;
        case 2:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1011d708;
        case 3:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d722;
        case 4:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d731;
        case 5:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d736;
        case 6:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d73b;
        case 7:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d73f;
        case 8:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d746;
        case 9:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d74e;
        case 10:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d753;
        case 11:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d756;
        case 12:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d758;
        case 13:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d75f;
        case 14:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d761;
        case 15:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d768;
        case 16:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d797;
        case 17:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d7c1;
        case 18:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1011d7dc;
        case 19:
            eax = (uintptr_t)((void *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_1011d7df;
        default:
            break;
    }
    l_1c.f_0 = in_edi;
    if (((struct o_10067de0_1 *)arg3)->f_0 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        loc_1c = in_edi;
    }
    else
    {
    E_1011d6f1:;
        l_20.f_0 = in_ebx;
        l_24.f_0 = in_ebp;
        l_28.f_0 = in_esi;
        t1 = (uint16_t)arg_0x4;
        arg_0x4 = (uint32_t)arg5 + 0x10u;
        eax = (uint32_t)arg5 + 0x10u;
        ecx = self;
        edx = in_edx;
        ebx = (uint32_t)((int16_t)t1);
        ebp = arg2;
        edi = arg3;
        loc_1c = in_edi;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
    L_1011d708:;
    E_1011d708:;
        l_2c.f_0 = edi;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_28.f_0 = loc_28;
            l_24.f_0 = loc_24;
            t2 = (XI_AT(-48) fn_1011d350(((void *)ecx), edi, 0u, (*out_edi), out_ecx));
        }
        t3 = (*out_edx);
        l_30.f_0 = arg4;
        l_34.f_0 = edi;
        {
            *out_edx = t3;
            t4 = ((XI_AT(-124) NetCellFont_MeasureTextWidthAll((struct o_10004f10_18 *)edi, arg4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        if (((int32_t)t4) >= ((int32_t)t2))
        {
            eax = t4;
            edx = t5;
            esi = t2;
        }
        else
        {
            eax = t4;
        E_1011d722:;
            if ((((struct o_10001240_v326 *)g_10456a28)->f_18_1 & 0x80u) == 0u)
            {
                ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                edx = g_10456a28;
                goto L_1011d73b;
            }
            ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edx = g_10456a28;
        E_1011d731:;
            if (ecx == 2u)
            {
                goto L_1011d73f;
            }
        E_1011d736:;
            if (ecx == 3u)
            {
                goto L_1011d73f;
            }
        L_1011d73b:;
        E_1011d73b:;
            if (ecx == 0)
            {
                goto L_1011d75f;
            }
        L_1011d73f:;
        E_1011d73f:;
            if (((int32_t)((uint32_t)eax - 1u)) < 0)
            {
                goto L_1011d75f;
            }
            ecx = (uint32_t)eax - 1u;
        L_1011d746:;
        E_1011d746:;
            if ((*(uint8_t *)(ecx + edi)) == 0x20u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)(ecx + edi));
                goto L_1011d758;
            }
            edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)(ecx + edi));
        E_1011d74e:;
            if (((uint8_t)edx) == 0x2du)
            {
                goto L_1011d758;
            }
        E_1011d753:;
            if (((int32_t)((uint32_t)ecx - 1u)) >= 0)
            {
                ecx = (uint32_t)ecx - 1u;
                goto L_1011d746;
            }
        E_1011d756:;
        L_1011d75f:;
        E_1011d75f:;
            esi = (uintptr_t)((void *)eax);
        }
    L_1011d761:;
    E_1011d761:;
        if ((*(uint8_t *)(edi + esi - 1)) != 0xau)
        {
        E_1011d797:;
            l_2c.f_0 = esi;
            l_30.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t13 = XiString_ctor_from_cstr_len(-52, (uintptr_t)(&l_c), edi, esi, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx);
            t14 = (*out_edx);
            l_2c.f_0 = 0x80808080u;
            l_30.f_0 = 0u;
            *out_edx = t14;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), pnx_callee_eax);
            }
            t16 = (*out_edx);
            l_34.f_0 = t15;
            l_38.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
            l_3c.f_0 = ebx;
            *out_edx = t16;
            {
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                *(&l_18.f_4) = *(&l_18.f_4);
                pnx_callee_eax = (*out_eax);
                t17 = ((XI_AT(-64) mojishadow(ebx, (uint32_t)((int16_t)ebp), t15, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t18 = (*out_edx);
            eax = t17;
            ecx = (uintptr_t)(&l_c);
            edx = t18;
        }
        else
        {
        E_1011d768:;
            l_2c.f_0 = (uint32_t)((uint32_t)esi - 1u);
            l_30.f_0 = edi;
            *out_eax = eax;
            *out_edx = (uint32_t)esi - 1u;
            t6 = XiString_ctor_from_cstr_len(-52, (uintptr_t)(&l_18), edi, (uint32_t)esi - 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx);
            t7 = (*out_edx);
            l_2c.f_0 = 0x80808080u;
            l_30.f_0 = 0u;
            *out_edx = t7;
            {
                pnx_callee_eax = (*out_eax);
                t8 = (XiString_c_str((struct o_1018d470_0 *)(&l_18), &pnx_callee_eax), pnx_callee_eax);
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            l_34.f_0 = t8;
            l_38.f_0 = (uint32_t)((uint32_t)((int16_t)ebp));
            l_3c.f_0 = ebx;
            *out_eax = (uint32_t)((int16_t)ebp);
            *out_edx = t10;
            {
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = l_20.f_0;
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                *(&l_18.f_4) = *(&l_18.f_4);
                pnx_callee_eax = (uint32_t)(*out_eax);
                t11 = ((XI_AT(-64) mojishadow(ebx, (uint32_t)((int16_t)ebp), t8, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t12 = (*out_edx);
            eax = t11;
            ecx = (uintptr_t)(&l_18);
            edx = t12;
        }
    E_1011d7c1:;
        *out_eax = eax;
        {
            *out_edx = edx;
            pnx_callee_esi = (*out_esi);
            t19 = (XI_AT(-44) XiString_dtor(ecx, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        }
        t20 = (*out_edx);
        if ((*(uint8_t *)(edi + esi)) != 0u)
        {
            eax = ((uint32_t)t19 & 0xffffff00u) | (*(uint8_t *)(edi + esi));
            ecx = (uintptr_t)((void *)arg_0x4);
            edx = t20;
            ebp = (uintptr_t)(((unsigned char *)((void *)arg_0x4) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
            edi = (uint32_t)edi + (uint32_t)esi;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            goto L_1011d708;
        }
    E_1011d7dc:;
        ebx = l_20.f_0;
        ebp = l_24.f_0;
        esi = l_28.f_0;
        loc_1c = l_1c.f_0;
    }
E_1011d7df:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_1c;
    *out_ebp = ebp;
    return;
L_1011d758:;
E_1011d758:;
    if (((int32_t)ecx) >= 0)
    {
        esi = (uint32_t)ecx + 1u;
        goto L_1011d761;
    }
    goto L_1011d75f;
    return;
}

#undef XiString_ctor_from_cstr_len
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_do_strchr_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a15) BlueMagicSetListMenuSubA_do_strchr_wrapper(((a0) == 0x1011d6f1u ? 1u : (a0) == 0x1011d708u ? 2u : (a0) == 0x1011d722u ? 3u : (a0) == 0x1011d731u ? 4u : (a0) == 0x1011d736u ? 5u : (a0) == 0x1011d73bu ? 6u : (a0) == 0x1011d73fu ? 7u : (a0) == 0x1011d746u ? 8u : (a0) == 0x1011d74eu ? 9u : (a0) == 0x1011d753u ? 10u : (a0) == 0x1011d756u ? 11u : (a0) == 0x1011d758u ? 12u : (a0) == 0x1011d75fu ? 13u : (a0) == 0x1011d761u ? 14u : (a0) == 0x1011d768u ? 15u : (a0) == 0x1011d797u ? 16u : (a0) == 0x1011d7c1u ? 17u : (a0) == 0x1011d7dcu ? 18u : (a0) == 0x1011d7dfu ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (void *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
