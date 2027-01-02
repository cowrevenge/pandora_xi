/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038720 */
#define XI_TYPED
#include "Font_DrawString_10038720.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
struct o_10004f10_18 *Font_DrawString(uint32_t pnx_entry, uintptr_t self, uint8_t *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_edi, uintptr_t machine_esi, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(float *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uintptr_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uintptr_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_64 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-100)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    float l_8c;
    uintptr_t l_88;
    struct o_10005a40_v6146 l_84;
    struct o_10005a40_v6146 l_80;
    struct o_10005a40_v6653 l_7c;
    uintptr_t l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct x_YmMcb l_64;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d1;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d24;
    double d33;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_7c_f;
    uintptr_t loc_80;
    uintptr_t loc_88;
    uint32_t loc_9c;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_98.f_0;
            in_ebp = l_94.f_0;
            in_ebx = l_90.f_0;
            *out_ebp = l_94.f_0;
            *out_ebx = l_90.f_0;
            *out_esi = l_98.f_0;
            goto E_10038735;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10038747;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = machine_edi;
            loc_80 = l_80.f_0;
            loc_7c_f = l_7c.f_0;
            goto E_10038773;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_9c = l_9c.f_0;
            loc_88 = l_88;
            loc_80 = l_80.f_0;
            loc_7c_f = l_7c.f_0;
            goto E_10038779;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_9c = l_9c.f_0;
            loc_88 = l_88;
            loc_80 = l_80.f_0;
            loc_7c_f = l_7c.f_0;
            goto E_10038782;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1003878c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1003879e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100387a3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100387c5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100387d7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10038898;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100388af;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100388c9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100388df;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_9c = l_9c.f_0;
            loc_88 = l_88;
            loc_80 = l_80.f_0;
            loc_7c_f = l_7c.f_0;
            goto E_100388e5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100388f8;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_88 = l_88;
            loc_80 = l_80.f_0;
            goto E_10038901;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_88 = l_88;
            loc_80 = l_80.f_0;
            goto E_10038909;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_88 = l_88;
            loc_80 = l_80.f_0;
            loc_7c_f = l_7c.f_0;
            goto E_1003890a;
        default:
            break;
    }
    l_90.f_0 = in_ebx;
    l_94.f_0 = in_ebp;
    l_98.f_0 = in_esi;
    *out_ecx = self;
    *out_edx = in_edx;
    d1 = (double)arg_0x8;
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10038735:;
    l_84.f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d5 = (double)arg_0xc;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
    ebp = eax;
    eax = t6;
E_10038747:;
    l_80.f_0 = eax;
    d9 = xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)g_1032a1ac));
    l_88 = (uintptr_t)arg1;
    l_7c.f_0 = (float)((float)((double)((float)d9)));
    if ((*arg1) == 0u)
    {
        esi = (uintptr_t)arg1;
        edi = in_edi;
    }
    else
    {
        loc_80 = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | (*arg1);
        loc_7c_f = (double)((float)d9);
    E_10038773:;
        l_9c.f_0 = in_edi;
        esi = (uintptr_t)arg1;
        loc_88 = (uintptr_t)arg1;
        loc_9c = in_edi;
    L_10038779:;
    E_10038779:;
        if ((*((uint8_t *)esi)) == 0xau)
        {
        E_100388e5:;
            l_84.f_0 = ebp;
            *out_ecx = ecx;
            *out_edx = edx;
            d33 = xi_fr(pnx_fcw, ((double)((int32_t)loc_80)) + ((double)g_1032a1ac));
            xi_fpush(pnx_st, pnx_top, d33);
            t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
        E_100388f8:;
            l_80.f_0 = eax;
            l_88 = (uint32_t)((uint32_t)esi + 1u);
            loc_80 = eax;
            loc_88 = (uint32_t)esi + 1u;
            esi = (uint32_t)esi + 1u;
        }
        else
        {
        E_10038782:;
            l_a0.f_0 = (uintptr_t)(&l_88);
            *out_eax = (uintptr_t)(&l_88);
            {
                l_9c.f_0 = loc_9c;
                l_98.f_0 = l_98.f_0;
                t10 = menu_cnqframe_fn_1011ce80((uintptr_t)((void *)(*out_ecx)), (struct o_10004f10_v370 **)(&l_88), (*out_eax), (*out_edx), out_ecx, out_edx);
            }
            eax = t10;
        E_1003878c:;
            if (((int32_t)(((uint32_t)((int16_t)eax)) & 0x8000003fu)) >= 0)
            {
                ecx = ((uint32_t)((int16_t)eax)) & 0x8000003fu;
                esi = eax;
                eax = (uint32_t)((int16_t)eax);
            }
            else
            {
                ecx = ((uint32_t)((int16_t)eax)) & 0x8000003fu;
                esi = eax;
                eax = (uint32_t)((int16_t)eax);
            E_1003879e:;
                ecx = (((uint32_t)ecx - 1u) | 0xffffffc0u) + 1u;
            }
        E_100387a3:;
            *(uint32_t *)&l_8c = (uint32_t)ecx;
            t11 = (uint32_t)(((int32_t)((uint32_t)eax + (((uint32_t)(((int32_t)eax) >> 0x1fu)) & 0x3fu))) >> 6u);
            *(uint32_t *)&l_8c = (uint32_t)t11;
            eax = (uintptr_t)(&l_64);
            x1 = (double)((int32_t)t11);
            x0 = (double)((int32_t)ecx);
            ecx = 4u;
        L_100387c5:;
        E_100387c5:;
            ((uint32_t *)eax)[-1] = 0u;
            *((uint32_t *)eax) = 0x3f800000u;
            ((uint32_t *)eax)[1] = 0x80808080u;
            if (ecx != 1u)
            {
                eax = (uintptr_t)(((uint32_t *)eax) + (7));
                ecx = (uint32_t)ecx - 1u;
                goto L_100387c5;
            }
            eax = (uintptr_t)(((uint32_t *)eax) + (7));
            ecx = (uint32_t)ecx - 1u;
        E_100387d7:;
            l_78 = 0u;
            l_a0.f_0 = (uintptr_t)(&l_78);
            l_a4.f_0 = esi;
            d12 = (double)((float)((double)((int32_t)l_84.f_0)));
            l_8c = (float)((float)d12);
            d13 = xi_fr(pnx_fcw, ((double)((int32_t)l_84.f_0)) - ((double)g_10329a08));
            l_74.f_0 = 0u;
            l_38.f_0 = (float)((float)((double)((float)d13)));
            l_70.f_0 = (float)((float)((double)((float)d13)));
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + ((double)l_7c.f_0)) - ((double)g_10329a08));
            l_1c.f_0 = (float)((float)((double)((float)d14)));
            l_54.f_0 = (float)((float)((double)((float)d14)));
            d15 = xi_fr(pnx_fcw, ((double)((int32_t)l_80.f_0)) - ((double)g_10329a08));
            l_50.f_0 = (float)((float)((double)((float)d15)));
            l_6c.f_0 = (float)((float)((double)((float)d15)));
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)l_80.f_0)) + ((double)l_7c.f_0)) - ((double)g_10329a08));
            l_18.f_0 = (float)((float)((double)((float)d16)));
            l_34.f_0 = (float)((float)((double)((float)d16)));
            d17 = xi_fr(pnx_fcw, x0 * ((double)g_1032a9e8));
            l_24.f_0 = (float)((float)((double)((float)d17)));
            l_5c.f_0 = (float)((float)((double)((float)d17)));
            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + ((double)g_1032961c)) * ((double)g_1032a9e8));
            l_8.f_0 = (float)((float)((double)((float)d18)));
            l_40.f_0 = (float)((float)((double)((float)d18)));
            d19 = xi_fr(pnx_fcw, ((double)g_1032a778) * x1);
            l_3c.f_0 = (float)((float)((double)((float)d19)));
            l_58.f_0 = (float)((float)((double)((float)d19)));
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + ((double)g_1032961c)) * ((double)g_1032a778));
            l_4.f_0 = (float)((float)((double)((float)d20)));
            l_20.f_0 = (float)((float)((double)((float)d20)));
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_78);
            t21 = (uint32_t)font_char_advance(esi, (uintptr_t)(&l_78), eax, out_edx);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            eax = t21;
            ecx = t22;
            edx = t23;
        E_10038898:;
            *out_edx = edx;
            d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)l_78)) * ((double)arg_0x10)) + ((double)l_8c));
            xi_fpush(pnx_st, pnx_top, d24);
            t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t26 = (uint32_t)(*out_edx);
            eax = t25;
            edx = t26;
        E_100388af:;
            l_84.f_0 = eax;
            l_a0.f_0 = 0x144u;
            t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_a4.f_0 = t27;
            *out_eax = t27;
            t28 = XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t27, (uintptr_t)0x144u);
            eax = t28;
        E_100388c9:;
            l_a0.f_0 = 0x1cu;
            l_a4.f_0 = (uintptr_t)(&l_70);
            l_a8.f_0 = 2u;
            l_ac.f_0 = 5u;
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_70);
            t29 = g_1045666c;
            t30 = (XI_AT(-176) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)t29, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
        E_100388df:;
            esi = l_88;
            loc_80 = l_80.f_0;
            loc_88 = l_88;
        }
    E_10038901:;
        if ((*((uint8_t *)esi)) != 0u)
        {
            loc_7c_f = (double)l_7c.f_0;
            loc_9c = l_9c.f_0;
            goto L_10038779;
        }
    E_10038909:;
        edi = l_9c.f_0;
    }
E_1003890a:;
    *out_ebx = l_90.f_0;
    *out_esi = l_98.f_0;
    *out_edi = edi;
    *out_ebp = l_94.f_0;
    return ((struct o_10004f10_18 *)esi);
}

#undef free_ftol_10311c6c
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_64
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_DrawString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a12) Font_DrawString(((a0) == 0x10038735u ? 1u : (a0) == 0x10038747u ? 2u : (a0) == 0x10038773u ? 3u : (a0) == 0x10038779u ? 4u : (a0) == 0x10038782u ? 5u : (a0) == 0x1003878cu ? 6u : (a0) == 0x1003879eu ? 7u : (a0) == 0x100387a3u ? 8u : (a0) == 0x100387c5u ? 9u : (a0) == 0x100387d7u ? 10u : (a0) == 0x10038898u ? 11u : (a0) == 0x100388afu ? 12u : (a0) == 0x100388c9u ? 13u : (a0) == 0x100388dfu ? 14u : (a0) == 0x100388e5u ? 15u : (a0) == 0x100388f8u ? 16u : (a0) == 0x10038901u ? 17u : (a0) == 0x10038909u ? 18u : (a0) == 0x1003890au ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
