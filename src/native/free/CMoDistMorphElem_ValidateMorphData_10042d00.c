/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10042d00 */
#define XI_TYPED
#include "CMoDistMorphElem_ValidateMorphData_10042d00.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"

uintptr_t CMoDistMorphElem_ValidateMorphData(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    float l_24;
    float l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_1003e0d0_5 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d1;
    double d11;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d31;
    double d36;
    double d41;
    double d45;
    double d50;
    double d55;
    double d59;
    double d64;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_c_f;
    uintptr_t t10;
    uintptr_t t12;
    struct x_YkSoldier *t13;
    uintptr_t t14;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10042d00_9 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1003b4e0_4 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    struct x_YkSoldier *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t37;
    struct o_1003b4e0_4 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t42;
    struct x_YkSoldier *t43;
    uintptr_t t44;
    uintptr_t t46;
    struct o_1003b4e0_4 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t51;
    struct x_YkSoldier *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t56;
    struct o_1003b4e0_4 *t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t60;
    struct x_YkSoldier *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    struct o_1003b4e0_4 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10042d49;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10042d61;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10042d86;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto E_10042dc0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto E_10042dd5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto E_10042df7;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto E_10042dfa;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto E_10042e1c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto E_10042e30;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042e3d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042e48;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042e5a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042e7c;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042e9e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042ec0;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042ee2;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042f04;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042f26;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042f48;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042f9e;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042fba;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10042fd1;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10042fdf;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10042ff3;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10042ffd;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10043000;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10043014;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10043027;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10043034;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1004304b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10043062;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10043085;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1003e6b0_v121 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_c_f = ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto E_10043090;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    d1 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc4));
    l_20 = (float)((float)d1);
    d2 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc0));
    l_24 = (float)((float)d2);
    t3 = g_1047bfa8 + 0xb10u;
    l_28.f_0 = t3;
    t4 = arg_0xc;
    l_2c.f_0 = t4;
    t5 = arg_0x8;
    l_30.f_0 = t5;
    l_34.f_0 = arg1;
    l_38.f_0 = (uintptr_t)(&l_10);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t6 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    XI_CALL_AT(-28, (uintptr_t)((struct o_100364e0_v203 *)t6)->f_84, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 7u, (uintptr_t)(&l_10), (uintptr_t)arg1, (uintptr_t)t5, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)cow_f2bits(d2), (uintptr_t)cow_f2bits(d1));
    t7 = (*out_edx);
    edx = t7;
    esi = t5;
E_10042d49:;
    *(uint32_t *)&l_10.f_0 = 0xbf000000u;
    *out_eax = g_1047bfa8;
    *out_edx = edx;
    t8 = g_1047bfa8;
    t9 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t8)->f_dc8, &pnx_callee_eax), ((struct o_1003b4e0_4 *)pnx_callee_eax));
    t10 = (*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
E_10042d61:;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_10.p_c)->f_0 = 0xbf000000u;
    d11 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000a3b0_v4 *)eax)->f_8)) - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_10.p_8)->f_0 = (float)((float)((double)((float)d11)));
    *out_eax = g_1047bfa8;
    *out_edx = edx;
    t12 = g_1047bfa8;
    t13 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t12)->f_dc8, &pnx_callee_eax), ((struct x_YkSoldier *)pnx_callee_eax));
    t14 = (*out_edx);
    eax = (uintptr_t)t13;
    edx = t14;
E_10042d86:;
    d15 = xi_fr(pnx_fcw, ((double)((int32_t)((struct o_1000a3b0_v12 *)eax)->f_c)) - ((double)g_10329a08));
    ((struct o_10005a40_v6653 *)&l_10.p_4)->f_0 = (float)((float)((double)((float)d15)));
    d16 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_8)->f_0) - ((double)l_10.f_0));
    arg_0xc = xi_as_u32((float)((float)d16));
    d17 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_c)->f_0) - ((double)((float)d15)));
    arg_0x8 = xi_as_u32((float)((float)d17));
    d18 = (double)xi_as_f32((uint32_t)arg_0xc);
    if (d18 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d18, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10043090;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d18, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_c_f = (double)((float)d15);
E_10042dc0:;
    d19 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (d19 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10043090;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10042dd5:;
    d20 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0xc)));
    arg_0xc = xi_as_u32((float)((float)d20));
    d21 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x8 = xi_as_u32((float)((float)d21));
    if (((int32_t)esi) > 0)
    {
    E_10042df7:;
        eax = (uint32_t)arg1 + 0x20u;
    L_10042dfa:;
    E_10042dfa:;
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)eax)[-1]) - ((double)l_10.f_0)) * ((double)xi_as_f32((uint32_t)arg_0xc)));
        ((float *)eax)[-1] = (float)((float)d22);
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)eax))) - ((double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0)) * ((double)xi_as_f32((uint32_t)arg_0x8)));
        *((float *)eax) = (float)((float)d23);
        if (esi != 1u)
        {
            eax = (uintptr_t)(((float *)eax) + (9));
            esi = (uint32_t)esi - 1u;
            loc_c_f = (double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
            goto L_10042dfa;
        }
        eax = (uintptr_t)(((float *)eax) + (9));
        loc_c_f = (double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0;
    }
E_10042e1c:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_194 == 0)
    {
        goto L_10043090;
    }
    ebx = ((struct o_10002040_t3 *)g_1045666c)->f_194;
E_10042e30:;
    *(uint32_t *)&l_20 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    t24 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), 4u, out_ecx);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_10042e3d:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = ((struct o_10042d00_9 *)(XI_AT(-32) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bba8, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t27 = (*out_edx);
    eax = (uintptr_t)t26;
    edx = t27;
E_10042e48:;
    *out_eax = g_1047bfa8;
    t28 = g_1047bfa8;
    t29 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t28)->f_dc8, &pnx_callee_eax), ((struct o_1003b4e0_4 *)pnx_callee_eax));
    esi = (uintptr_t)((struct o_10042d00_9 *)eax);
    eax = (uintptr_t)t29;
E_10042e5a:;
    t30 = ((struct o_1000a3b0_v4 *)eax)->f_8;
    arg_0xc = t30;
    d31 = xi_fr(pnx_fcw, ((double)l_10.f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v237 *)esi)->f_14 = (float)((float)d31);
    *out_eax = g_1047bfa8;
    *out_edx = t30;
    t32 = g_1047bfa8;
    t33 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t32)->f_dc8, &pnx_callee_eax), ((struct x_YkSoldier *)pnx_callee_eax));
    t34 = (*out_edx);
    eax = (uintptr_t)t33;
    edx = t34;
E_10042e7c:;
    t35 = ((struct o_1000a3b0_v12 *)eax)->f_c;
    arg_0xc = t35;
    d36 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v247 *)esi)->f_18 = (float)((float)d36);
    *out_eax = g_1047bfa8;
    *out_edx = edx;
    t37 = g_1047bfa8;
    t38 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t37)->f_dc8, &pnx_callee_eax), ((struct o_1003b4e0_4 *)pnx_callee_eax));
    t39 = (*out_edx);
    eax = (uintptr_t)t38;
    edx = t39;
E_10042e9e:;
    t40 = ((struct o_1000a3b0_v4 *)eax)->f_8;
    arg_0xc = t40;
    d41 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_8)->f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v258 *)esi)->f_30 = (float)((float)d41);
    *out_eax = g_1047bfa8;
    t42 = g_1047bfa8;
    t43 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t42)->f_dc8, &pnx_callee_eax), ((struct x_YkSoldier *)pnx_callee_eax));
    eax = (uintptr_t)t43;
E_10042ec0:;
    t44 = ((struct o_1000a3b0_v12 *)eax)->f_c;
    arg_0xc = t44;
    d45 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_4)->f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v266 *)esi)->f_34 = (float)((float)d45);
    *out_eax = g_1047bfa8;
    *out_edx = t44;
    t46 = g_1047bfa8;
    t47 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t46)->f_dc8, &pnx_callee_eax), ((struct o_1003b4e0_4 *)pnx_callee_eax));
    t48 = (*out_edx);
    eax = (uintptr_t)t47;
    edx = t48;
E_10042ee2:;
    t49 = ((struct o_1000a3b0_v4 *)eax)->f_8;
    arg_0xc = t49;
    d50 = xi_fr(pnx_fcw, ((double)l_10.f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v277 *)esi)->f_4c = (float)((float)d50);
    *out_eax = g_1047bfa8;
    *out_edx = edx;
    t51 = g_1047bfa8;
    t52 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t51)->f_dc8, &pnx_callee_eax), ((struct x_YkSoldier *)pnx_callee_eax));
    t53 = (*out_edx);
    eax = (uintptr_t)t52;
    edx = t53;
E_10042f04:;
    t54 = ((struct o_1000a3b0_v12 *)eax)->f_c;
    arg_0xc = t54;
    d55 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_c)->f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v288 *)esi)->f_50 = (float)((float)d55);
    *out_eax = g_1047bfa8;
    t56 = g_1047bfa8;
    t57 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t56)->f_dc8, &pnx_callee_eax), ((struct o_1003b4e0_4 *)pnx_callee_eax));
    eax = (uintptr_t)t57;
E_10042f26:;
    t58 = ((struct o_1000a3b0_v4 *)eax)->f_8;
    arg_0xc = t58;
    d59 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_8)->f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v296 *)esi)->f_68 = (float)((float)d59);
    *out_eax = g_1047bfa8;
    *out_edx = t58;
    t60 = g_1047bfa8;
    t61 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t60)->f_dc8, &pnx_callee_eax), ((struct x_YkSoldier *)pnx_callee_eax));
    t62 = (*out_edx);
    eax = (uintptr_t)t61;
    edx = t62;
E_10042f48:;
    t63 = ((struct o_1000a3b0_v12 *)eax)->f_c;
    arg_0xc = t63;
    d64 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_c)->f_0) / ((double)((int32_t)arg_0xc)));
    ((struct o_10042d00_v307 *)esi)->f_0 = 0u;
    ((struct o_10042d00_v307 *)esi)->f_4 = 0u;
    ((struct o_10042d00_v307 *)esi)->f_8 = 0u;
    ((struct o_10042d00_v307 *)esi)->f_c = 0x3f800000u;
    ((struct o_10042d00_v307 *)esi)->f_1c = 0x43800000u;
    ((struct o_10042d00_v307 *)esi)->f_20 = 0u;
    ((struct o_10042d00_v307 *)esi)->f_24 = 0u;
    ((struct o_10042d00_v307 *)esi)->f_28 = 0x3f800000u;
    ((struct o_10042d00_v307 *)esi)->f_38 = 0u;
    ((struct o_10042d00_v307 *)esi)->f_6c = (float)((float)d64);
    ((struct o_10042d00_v307 *)esi)->f_3c = 0x43800000u;
    ((struct o_10042d00_v307 *)esi)->f_40 = 0u;
    ((struct o_10042d00_v307 *)esi)->f_44 = 0x3f800000u;
    ((struct o_10042d00_v307 *)esi)->f_54 = 0x43800000u;
    ((struct o_10042d00_v307 *)esi)->f_58 = 0x43800000u;
    ((struct o_10042d00_v307 *)esi)->f_5c = 0u;
    ((struct o_10042d00_v307 *)esi)->f_60 = 0x3f800000u;
    DynVB_Unlock(((struct o_1003e6b0_v181 *)(*out_ecx)));
E_10042f9e:;
    t65 = *(uint32_t *)&g_1047bb88->f_c;
    *(uint32_t *)&l_20 = (uint32_t)t65;
    t66 = *(uint32_t *)&g_1047bb88->f_8;
    *(uint32_t *)&l_24 = (uint32_t)t66;
    t67 = *(uint32_t *)&g_1047bb88->f_4;
    l_28.f_0 = t67;
    *out_ebx = ebx;
    {
        *out_ecx = g_1047bfa8;
        (XI_AT(-44) forward_to_CDx_PushRenderTarget_stub((*out_eax), t67, out_ecx, out_edx, t66, t65));
    }
E_10042fba:;
    *(uint32_t *)&l_20 = (uint32_t)ebx;
    *(uint32_t *)&l_24 = 0u;
    t68 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_28.f_0 = t68;
    *out_eax = t68;
    *out_edx = *((uintptr_t *)t68);
    t69 = *((uintptr_t *)t68);
    t70 = XI_CALL_AT(-28, (uintptr_t)((struct o_1003d9a0_v172 *)t69)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047bfa8, (uintptr_t)0u, 3u, (uintptr_t)t68, (uintptr_t)0u, (uintptr_t)ebx);
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_10042fd1:;
    if (g_1047bb41 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047bb41;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047bb41;
    E_10042fdf:;
        g_1047bb41 = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        t72 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bb5c));
        t73 = (*out_ecx);
        t74 = (uint32_t)(*out_edx);
        eax = t72;
        ecx = t73;
        edx = t74;
    E_10042ff3:;
        *(uint32_t *)&l_20 = (uint32_t)(uintptr_t)c_100430a0;
        *out_eax = eax;
        *out_edx = edx;
        t75 = (XI_AT(-36) fn_103134c6((uintptr_t)c_100430a0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t76 = (uint32_t)(*out_edx);
        eax = t75;
        edx = t76;
    E_10042ffd:;
    }
E_10043000:;
    *(uint32_t *)&l_20 = (uint32_t)(uintptr_t)(&g_103531c0);
    *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&g_1035322c);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t77 = ((XI_AT(-40) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047bb5c), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), reg_ebp, (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_1035322c), (uintptr_t)(&g_103531c0), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t78 = (*out_edx);
    eax = t77;
    edx = t78;
E_10043014:;
    *(uint32_t *)&l_20 = 0xffffffffu;
    *(uint32_t *)&l_24 = 0u;
    l_28.f_0 = 5u;
    l_2c.f_0 = 2u;
    l_30.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        *(uint32_t *)&l_20 = 0xffffffffu;
        t79 = (XI_AT(-52) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bba8, 0u, 0u, 2u, 5u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_10043027:;
    *(uint32_t *)&l_20 = 0u;
    *(uint32_t *)&l_24 = 0u;
    {
        *out_edx = edx;
        (XI_AT(-40) CMoD3mLightmapElem_do_PopRenderTargetDefault((struct o_1006a0e0_0 *)g_1047bfa8, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    t81 = (*out_edx);
    edx = t81;
E_10043034:;
    *(uint32_t *)&l_20 = 1u;
    *(uint32_t *)&l_24 = 0x1bu;
    t82 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_28.f_0 = t82;
    t83 = *((uintptr_t *)t82);
    XI_CALL_AT(-28, (uintptr_t)((struct o_1003d9a0_v172 *)t83)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t83, (uintptr_t)0u, 3u, (uintptr_t)t82, (uintptr_t)0x1bu, (uintptr_t)1u);
    t84 = (*out_ecx);
    ecx = t84;
E_1004304b:;
    *(uint32_t *)&l_20 = 1u;
    *(uint32_t *)&l_24 = 7u;
    t85 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_28.f_0 = t85;
    XI_CALL_AT(-28, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t85)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t85, (uintptr_t)7u, (uintptr_t)1u);
E_10043062:;
    t86 = *(uint32_t *)&g_1047bb88->f_4;
    *(uint32_t *)&l_20 = (uint32_t)t86;
    *(uint32_t *)&l_24 = (uint32_t)arg4;
    t87 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_28.f_0 = t87;
    *out_eax = t87;
    t88 = XI_CALL_AT(-28, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 3u, (uintptr_t)t87, (uintptr_t)arg4, (uintptr_t)t86);
    eax = t88;
E_10043085:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10043090:;
E_10043090:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    return (uint32_t)eax & 0xffffff00u;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistMorphElem_ValidateMorphData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a10) CMoDistMorphElem_ValidateMorphData(((a0) == 0x10042d49u ? 1u : (a0) == 0x10042d61u ? 2u : (a0) == 0x10042d86u ? 3u : (a0) == 0x10042dc0u ? 4u : (a0) == 0x10042dd5u ? 5u : (a0) == 0x10042df7u ? 6u : (a0) == 0x10042dfau ? 7u : (a0) == 0x10042e1cu ? 8u : (a0) == 0x10042e30u ? 9u : (a0) == 0x10042e3du ? 10u : (a0) == 0x10042e48u ? 11u : (a0) == 0x10042e5au ? 12u : (a0) == 0x10042e7cu ? 13u : (a0) == 0x10042e9eu ? 14u : (a0) == 0x10042ec0u ? 15u : (a0) == 0x10042ee2u ? 16u : (a0) == 0x10042f04u ? 17u : (a0) == 0x10042f26u ? 18u : (a0) == 0x10042f48u ? 19u : (a0) == 0x10042f9eu ? 20u : (a0) == 0x10042fbau ? 21u : (a0) == 0x10042fd1u ? 22u : (a0) == 0x10042fdfu ? 23u : (a0) == 0x10042ff3u ? 24u : (a0) == 0x10042ffdu ? 25u : (a0) == 0x10043000u ? 26u : (a0) == 0x10043014u ? 27u : (a0) == 0x10043027u ? 28u : (a0) == 0x10043034u ? 29u : (a0) == 0x1004304bu ? 30u : (a0) == 0x10043062u ? 31u : (a0) == 0x10043085u ? 32u : (a0) == 0x10043090u ? 33u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
