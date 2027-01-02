/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ebf0 */
#define XI_TYPED
#include "flare_draw_pieces_1003ebf0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "fn_103134c6_103134c6.h"
#include "texture_find_by_name_10075690.h"

void flare_draw_pieces(uint32_t pnx_entry, struct o_1003ebf0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_1003ebf0_1 *machine_esi, uintptr_t arg_0x4, float arg_0x8, float arg_0xc, uint32_t arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d19;
    double d20;
    double d22;
    double d23;
    double d25;
    double d3;
    double d6;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_18_f;
    double loc_20_f;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1003ebf0_v220 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t2;
    uint32_t t21;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_1003ebf0_v220 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            *out_ebp = l_2c.f_0;
            *out_esi = l_30.f_0;
            goto E_1003ec10;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003ec3b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003ec58;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003ec70;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003ec78;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003ec8b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1003ec92;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1003ecc2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1003ecd7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1003ecdc;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1003ed32;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1003ed36;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1003ed4d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1003ed4f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1003ed5a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1003ed61;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1003ed7c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1003ed91;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_1003ed9d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1003edb1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1003edbb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1003edbe;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1003edd2;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1003edec;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1003edf8;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1003ee0c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1003ee16;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            goto E_1003ee19;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            goto E_1003ee28;
        default:
            break;
    }
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_14.f_0 = (uintptr_t)self;
    t1 = ((uint32_t)((int8_t)self->f_36)) * 6u;
    l_34.f_0 = t1;
    *out_edx = in_edx;
    DynVB_Reserve((struct o_10044010_0 *)g_1047bba8, t1, out_ecx);
    t2 = (*out_edx);
    edx = t2;
E_1003ec10:;
    d3 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0x10)) - ((double)arg_0x8));
    l_28.f_0 = (float)((float)((double)((float)d3)));
    t4 = g_1047bfa8;
    t5 = (uintptr_t)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8;
    d6 = xi_fr(pnx_fcw, ((double)arg_0x14) - ((double)arg_0xc));
    arg_0x14 = xi_as_f32(xi_as_u32((float)((float)d6)));
    *out_eax = t4;
    *out_edx = edx;
    t7 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t5, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1003ec3b:;
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10004a80_1 *)eax)->f_8)) * ((double)g_1032a9f0));
    l_24.f_0 = (float)((float)((double)((float)d9)));
    *out_eax = g_1047bfa8;
    *out_edx = edx;
    t10 = g_1047bfa8;
    t11 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t10)->f_dc8, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1003ec58:;
    d13 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000aea0_v353 *)eax)->f_c)) * ((double)g_1032a9f0));
    l_1c.f_0 = (float)((float)((double)((float)d13)));
    *out_eax = eax;
    *out_edx = edx;
    t14 = g_1047bba8;
    t15 = (XI_AT(-52) DynVB_Lock(0u, (struct o_1003fee0_v743 *)t14, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1003ec70:;
    if (eax == 0)
    {
        ebx = in_ebx;
        edi = (uint32_t)in_edi;
    }
    else
    {
    E_1003ec78:;
        t18 = self->f_35;
        arg_0x10 = 0u;
        if (((int8_t)t18) <= 0)
        {
            ebx = in_ebx;
            esi = (uintptr_t)self;
            edi = (uint32_t)in_edi;
        }
        else
        {
        E_1003ec8b:;
            l_34.f_0 = in_ebx;
            l_38.f_0 = in_edi;
            ebp = (uintptr_t)(&self->p_48);
            esi = (uintptr_t)self;
            loc_34 = in_ebx;
            loc_38 = in_edi;
        L_1003ec92:;
        E_1003ec92:;
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_28.f_0) * ((double)((struct o_1003ebf0_v248 *)ebp)->f_4)) + ((double)arg_0x8));
            l_20.f_0 = (float)((float)((double)((float)d19)));
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)((struct o_1003ebf0_v248 *)ebp)->f_4)) + ((double)arg_0xc));
            l_18.f_0 = (float)((float)((double)((float)d20)));
            if (((int32_t)(((uint32_t)((int8_t)((struct o_1003ebf0_v248 *)ebp)->f_2)) * 6u)) <= 0)
            {
                ecx = (uintptr_t)(&((struct o_1003ebf0_v248 *)ebp)->p_14);
                goto L_1003ed36;
            }
            ecx = (uintptr_t)(&((struct o_1003ebf0_v248 *)ebp)->p_14);
            edi = 0u;
            loc_20_f = (double)((float)d19);
            loc_18_f = (double)((float)d20);
        L_1003ecc2:;
        E_1003ecc2:;
            if (((((struct o_100224d0_v1188 *)ecx)->f_f * (uint32_t)arg_0x4) >> 8u) <= 0xffu)
            {
                edx = (((struct o_100224d0_v1188 *)ecx)->f_f * (uint32_t)arg_0x4) >> 8u;
            }
            else
            {
            E_1003ecd7:;
                edx = 0xffu;
            }
        E_1003ecdc:;
            t21 = ((struct o_1003ebf0_v257 *)ecx)->f_c;
            d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_24.f_0) * ((double)((struct o_1003ebf0_v257 *)ecx)->f_0)) + loc_20_f);
            ((struct o_1003ebf0_v259 *)eax)->f_0 = (float)((float)d22);
            d23 = xi_fr(pnx_fcw, ((double)l_1c.f_0) * ((double)((struct o_1003ebf0_v257 *)ecx)->f_4));
            ((struct o_1003ebf0_v259 *)eax)->f_8 = 0u;
            ((struct o_1003ebf0_v259 *)eax)->f_c = 0x3f800000u;
            t24 = (t21 & 0xffffffu) | ((uint32_t)edx << 0x18u);
            ((struct o_1003ebf0_v259 *)eax)->f_10 = t24;
            d25 = xi_fr(pnx_fcw, d23 + ((double)l_18.f_0));
            ((struct o_1003ebf0_v259 *)eax)->f_4 = (float)((float)d25);
            t26 = ((struct o_1003ebf0_v257 *)ecx)->f_10;
            ((struct o_1003ebf0_v259 *)eax)->f_14 = t26;
            t27 = ((struct o_1003ebf0_v257 *)ecx)->f_14;
            ((struct o_1003ebf0_v259 *)eax)->f_18 = t27;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)(((uint32_t)((int8_t)((struct o_1003ebf0_v275 *)ebp)->f_2)) * 6u)))
            {
                eax = (uintptr_t)(&((struct o_1003ebf0_v259 *)eax)->p_1c);
                ecx = (uintptr_t)(&((struct o_1003ebf0_v257 *)ecx)->p_18);
                edi = ((uint32_t)edi) + 1u;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_20_f = (double)l_20.f_0;
                loc_18_f = (double)l_18.f_0;
                goto L_1003ecc2;
            }
            eax = (uintptr_t)(&((struct o_1003ebf0_v259 *)eax)->p_1c);
            ecx = (uintptr_t)(&((struct o_1003ebf0_v257 *)ecx)->p_18);
        E_1003ed32:;
            esi = l_14.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
        L_1003ed36:;
        E_1003ed36:;
            t28 = arg_0x10 + 1u;
            t29 = ((struct o_1003ebf0_v282 *)esi)->f_35;
            t30 = arg_0x10;
            arg_0x10 = t28;
            if (((int32_t)(t30 + 1u)) < ((int8_t)t29))
            {
                ebp = ecx;
                goto L_1003ec92;
            }
            edx = (uint32_t)((int8_t)t29);
        E_1003ed4d:;
            ebx = loc_34;
            edi = loc_38;
        }
    E_1003ed4f:;
        DynVB_Unlock((struct o_1003e6b0_v181 *)g_1047bba8);
        t31 = (*out_edx);
        edx = t31;
    E_1003ed5a:;
        if (((struct o_100224d0_v1167 *)esi)->f_44 != 0u)
        {
            eax = ((struct o_100224d0_v1167 *)esi)->f_44;
        E_1003ed61:;
            l_10.f_0 = ((struct o_1003ebf0_v295 *)eax)->f_0;
            t32 = ((struct o_1003ebf0_v295 *)eax)->f_4;
            l_c.f_0 = t32;
            t33 = ((struct o_1003ebf0_v295 *)eax)->f_8;
            l_8.f_0 = t33;
            t34 = ((struct o_1003ebf0_v295 *)eax)->f_c;
            l_4.f_0 = t34;
            edx = t34;
        }
    E_1003ed7c:;
        l_34.f_0 = (uintptr_t)(&l_10);
        l_38.f_0 = 0u;
        l_3c.f_0 = 0u;
        l_40.f_0 = 0u;
        l_44.f_0 = 0u;
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = edx;
        t35 = ((XI_AT(-72) texture_find_by_name(&((struct o_1003ebf0_v303 *)esi)->f_38, 0u, (uintptr_t)(&l_10), 0u, 0u, 0u, (*out_eax), (*out_edi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_1003ed91:;
        if (g_1047b9c5 & 1u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 1u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047b9c5;
        E_1003ed9d:;
            g_1047b9c5 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t38 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b9ac));
            t39 = (*out_ecx);
            t40 = (uint32_t)(*out_edx);
            eax = t38;
            ecx = t39;
            edx = t40;
        E_1003edb1:;
            l_34.f_0 = (uintptr_t)c_1003ee40;
            *out_eax = eax;
            *out_edx = edx;
            t41 = (XI_AT(-56) fn_103134c6((uintptr_t)c_1003ee40, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t42 = (uint32_t)(*out_edx);
            eax = t41;
            edx = t42;
        E_1003edbb:;
        }
    E_1003edbe:;
        l_34.f_0 = (uintptr_t)(&g_103520a8);
        l_38.f_0 = (uintptr_t)(&g_10352180);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t43 = ((XI_AT(-60) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047b9ac), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10352180), (uintptr_t)(&g_103520a8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    E_1003edd2:;
        l_34.f_0 = 0xffffffffu;
        l_38.f_0 = 0u;
        l_3c.f_0 = 4u;
        t45 = ((uint32_t)((int8_t)((struct o_1003ebf0_v358 *)esi)->f_36)) * 2u;
        l_40.f_0 = (uint32_t)t45;
        l_44.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t46 = g_1047bba8;
        {
            l_34.f_0 = 0xffffffffu;
            t47 = (XI_AT(-72) CMoVuElem_Draw((struct o_10043f40_0 *)t46, 0u, 0u, t45, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
        }
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
    E_1003edec:;
        if ((g_1047b9c5 & 2u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 2u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 2u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047b9c5;
        E_1003edf8:;
            g_1047b9c5 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t50 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b9a0));
            t51 = (*out_ecx);
            t52 = (uint32_t)(*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
        E_1003ee0c:;
            l_34.f_0 = (uintptr_t)c_1003ee30;
            *out_eax = eax;
            *out_edx = edx;
            t53 = (XI_AT(-56) fn_103134c6((uintptr_t)c_1003ee30, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t54 = (uint32_t)(*out_edx);
            eax = t53;
            edx = t54;
        E_1003ee16:;
        }
    E_1003ee19:;
        l_34.f_0 = (uintptr_t)(&g_103521d0);
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-56) StateBlockHolder_ApplyRenderStates(0u, (struct o_100013c0_t3 *)(&g_1047b9a0), (struct o_10003640_1 *)(&g_103521d0), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10003640_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
E_1003ee28:;
    *out_ebx = ebx;
    *out_esi = l_30.f_0;
    *out_edi = edi;
    *out_ebp = l_2c.f_0;
    return;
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
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define flare_draw_pieces(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a11) flare_draw_pieces(((a0) == 0x1003ec10u ? 1u : (a0) == 0x1003ec3bu ? 2u : (a0) == 0x1003ec58u ? 3u : (a0) == 0x1003ec70u ? 4u : (a0) == 0x1003ec78u ? 5u : (a0) == 0x1003ec8bu ? 6u : (a0) == 0x1003ec92u ? 7u : (a0) == 0x1003ecc2u ? 8u : (a0) == 0x1003ecd7u ? 9u : (a0) == 0x1003ecdcu ? 10u : (a0) == 0x1003ed32u ? 11u : (a0) == 0x1003ed36u ? 12u : (a0) == 0x1003ed4du ? 13u : (a0) == 0x1003ed4fu ? 14u : (a0) == 0x1003ed5au ? 15u : (a0) == 0x1003ed61u ? 16u : (a0) == 0x1003ed7cu ? 17u : (a0) == 0x1003ed91u ? 18u : (a0) == 0x1003ed9du ? 19u : (a0) == 0x1003edb1u ? 20u : (a0) == 0x1003edbbu ? 21u : (a0) == 0x1003edbeu ? 22u : (a0) == 0x1003edd2u ? 23u : (a0) == 0x1003edecu ? 24u : (a0) == 0x1003edf8u ? 25u : (a0) == 0x1003ee0cu ? 26u : (a0) == 0x1003ee16u ? 27u : (a0) == 0x1003ee19u ? 28u : (a0) == 0x1003ee28u ? 29u : 0u), (struct o_1003ebf0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_1003ebf0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
