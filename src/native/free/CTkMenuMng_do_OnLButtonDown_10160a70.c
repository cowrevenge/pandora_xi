/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160a70 */
#define XI_TYPED
#include "CTkMenuMng_do_OnLButtonDown_10160a70.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkMenuMng_OnCalc_forward_helper_10222df0.h"
#include "CTkMenuMng_OnCalc_inner_step_1021edc0.h"
#include "CTkMenuMng_OnCalc_shared_step_1021edd0.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "FaqHelp_Update_1021c4c0.h"
#include "KaCompassDraw_1021ed90.h"
#include "KaCompass_set_left_1021ee00.h"
#include "Menu_GetPanelByte0D_1021ede0.h"
#include "magic_get_spell_recast_1022b290.h"

/* not converted yet: CTkMenuMng_OnLButtonDown */
#ifdef XI_JUDGE32
#include "CTkMenuMng_OnLButtonDown_10125360.h"
#ifdef XI_STACK
#define CTkMenuMng_OnLButtonDown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (CTkMenuMng_OnLButtonDown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(xi_my + (sp)), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#else
#define CTkMenuMng_OnLButtonDown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (CTkMenuMng_OnLButtonDown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#endif
#else
extern void CTkMenuMng_OnLButtonDown(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_OnLButtonDown(sp, ...) (CTkMenuMng_OnLButtonDown)(__VA_ARGS__)
#endif
uintptr_t CTkMenuMng_do_OnLButtonDown(uint32_t pnx_entry, struct o_10160a70_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10160a70_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100be060_v844 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    void *t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10160a8d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10160a96;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160abb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160ac0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160aca;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160acf;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160ad9;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160ade;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160ae8;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160aed;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160af7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160afc;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b06;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b0b;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b15;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b1a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b24;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b29;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b33;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b38;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b42;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b47;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b51;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b56;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b60;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b65;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b6f;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b74;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b7e;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b83;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b8d;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b92;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160b9c;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160ba1;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            goto E_10160bab;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160bb4;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160bbf;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160bcd;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            goto E_10160be1;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10160c17;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10160c21;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10160c2c;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10160c3a;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10160c4e;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10160a70_19 *)(*out_ecx));
            edx = (*out_edx);
            goto E_10160c57;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    (CTkMenuMng_OnLButtonDown(-16, 0x0u, t1, in_af, in_cf, in_df, in_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
        ecx = t2;
        edx = t3;
        goto L_10160a96;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    ecx = t2;
    edx = t3;
E_10160a8d:;
    if (eax != 0x70u)
    {
        loc_c = in_esi;
        goto L_10160bab;
    }
L_10160a96:;
E_10160a96:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = (XI_AT(-16) KaCompassDraw(reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-16) FaqHelp_Update(g_10666e2c, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-16) FaqHelp_Update((uintptr_t)g_10666e30, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
    t9 = (*out_edx);
    if (g_10666e34 == 0)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = t8;
        ecx = g_10666e34;
        edx = t9;
    E_10160abb:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_10160ac0:;
    if (g_10666e38 != 0)
    {
        ecx = g_10666e38;
    E_10160aca:;
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_10160acf:;
    if (g_10666e3c != 0)
    {
        ecx = g_10666e3c;
    E_10160ad9:;
        *out_eax = eax;
        *out_edx = edx;
        t14 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_10160ade:;
    if (g_10666e40 != 0)
    {
        ecx = g_10666e40;
    E_10160ae8:;
        *out_eax = eax;
        *out_edx = edx;
        t16 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_10160aed:;
    if (g_10666e44 != 0)
    {
        ecx = (uintptr_t)g_10666e44;
    E_10160af7:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_10160afc:;
    if (g_10666e48 != 0)
    {
        ecx = g_10666e48;
    E_10160b06:;
        *out_eax = eax;
        *out_edx = edx;
        t20 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t21 = (*out_edx);
        eax = t20;
        edx = t21;
    }
E_10160b0b:;
    if (g_10666e4c != 0)
    {
        ecx = (uintptr_t)g_10666e4c;
    E_10160b15:;
        *out_eax = eax;
        *out_edx = edx;
        t22 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_10160b1a:;
    if (g_10666e50 != 0)
    {
        ecx = g_10666e50;
    E_10160b24:;
        *out_eax = eax;
        *out_edx = edx;
        t24 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    }
E_10160b29:;
    if (g_10666e54 != 0)
    {
        ecx = g_10666e54;
    E_10160b33:;
        *out_eax = eax;
        *out_edx = edx;
        t26 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
E_10160b38:;
    if (g_10666e58 != 0)
    {
        ecx = (uintptr_t)g_10666e58;
    E_10160b42:;
        *out_eax = eax;
        *out_edx = edx;
        t28 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
E_10160b47:;
    if (g_10666e5c != 0)
    {
        ecx = g_10666e5c;
    E_10160b51:;
        *out_eax = eax;
        *out_edx = edx;
        t30 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
E_10160b56:;
    if (g_10666e60 != 0)
    {
        ecx = g_10666e60;
    E_10160b60:;
        *out_eax = eax;
        *out_edx = edx;
        t32 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
E_10160b65:;
    if (g_10666e64 != 0)
    {
        ecx = (uintptr_t)g_10666e64;
    E_10160b6f:;
        *out_eax = eax;
        *out_edx = edx;
        t34 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
E_10160b74:;
    if (g_10666e68 != 0)
    {
        ecx = g_10666e68;
    E_10160b7e:;
        *out_eax = eax;
        *out_edx = edx;
        t36 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_10160b83:;
    if (g_10666e6c != 0)
    {
        ecx = g_10666e6c;
    E_10160b8d:;
        *out_eax = eax;
        *out_edx = edx;
        t38 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    }
E_10160b92:;
    if (g_10666e70 == 0)
    {
        ecx = (uintptr_t)g_10666e70;
    }
    else
    {
        ecx = (uintptr_t)g_10666e70;
    E_10160b9c:;
        *out_eax = eax;
        *out_edx = edx;
        t40 = (XI_AT(-16) FaqHelp_Update((uintptr_t)((struct o_10160a70_19 *)ecx), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        t41 = ((void *)(*out_ecx));
        t42 = (*out_edx);
        eax = t40;
        ecx = (uintptr_t)t41;
        edx = t42;
    }
E_10160ba1:;
    *out_eax = eax;
    t43 = magic_get_spell_recast(((void *)ecx), edx, out_ecx, out_edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_ecx = t44;
    *out_edx = t45;
    t46 = CTkMenuMng_OnCalc_forward_helper((*out_eax), out_ecx, out_edx);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    loc_c = l_c.f_0;
L_10160bab:;
E_10160bab:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (Menu_GetPanelByte0D(&pnx_callee_eax), pnx_callee_eax);
    }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (t49 != 0)
    {
        eax = t49;
        ecx = t50;
        edx = t51;
        goto L_10160c17;
    }
    eax = t49;
    edx = t51;
E_10160bb4:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        ecx = g_10456a28;
        goto L_10160c17;
    }
    ecx = g_10456a28;
E_10160bbf:;
    l_10.f_0 = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t52 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (((uint8_t)t52) != 0u)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
        goto L_10160c17;
    }
    eax = t52;
    edx = t54;
E_10160bcd:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    t55 = (uint32_t)(XI_AT(-28) CTkMenuMng_CTkMenuMng_IsAreaWindow((void *)(&g_10621838), 4u, 0u, 0u, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (((uint8_t)t55) != 0u)
    {
        eax = t55;
        ecx = t56;
        edx = t57;
        goto L_10160c17;
    }
    eax = t55;
E_10160be1:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = 0x58u;
    *(&l_8.f_4) = 0x2au;
    *out_edx = (uintptr_t)(&l_8);
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)self, (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    l_10.f_0 = 0x58u;
    *out_eax = 0x58u;
    *out_edx = t59;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t60 = (KaCompass_set_left_1021ee00(0x58u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t62;
    {
        *out_edx = t62;
        return CTkMenuMng_OnCalc_inner_step(t60, out_edx);
    }
L_10160c17:;
E_10160c17:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (Menu_GetPanelByte0D(&pnx_callee_eax), pnx_callee_eax);
    }
    t64 = (*out_edx);
    if (t63 != 3u)
    {
        eax = t63;
        edx = t64;
        goto L_10160c57;
    }
    eax = t63;
    edx = t64;
E_10160c21:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        ecx = g_10456a28;
        goto L_10160c4e;
    }
    ecx = g_10456a28;
E_10160c2c:;
    l_10.f_0 = 0u;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t65 = (uint32_t)CTkMenuMng_fn_10087070((uintptr_t)((void *)(*out_ecx)), 0u, eax, (*out_edx), out_ecx, out_edx);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if (((uint8_t)t65) != 0u)
    {
        eax = t65;
        ecx = t66;
        edx = t67;
        goto L_10160c4e;
    }
    eax = t65;
    edx = t67;
E_10160c3a:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    t68 = (uint32_t)(XI_AT(-28) CTkMenuMng_CTkMenuMng_IsAreaWindow((void *)(&g_10621838), 4u, 0u, 0u, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (((uint8_t)t68) == 0u)
    {
        eax = t68;
        edx = t70;
        goto L_10160c57;
    }
    eax = t68;
    ecx = t69;
    edx = t70;
L_10160c4e:;
E_10160c4e:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    {
        *out_edx = edx;
        return CTkMenuMng_OnCalc_shared_step(eax, out_edx);
    }
L_10160c57:;
E_10160c57:;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_OnLButtonDown
#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_do_OnLButtonDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkMenuMng_do_OnLButtonDown(((a0) == 0x10160a8du ? 1u : (a0) == 0x10160a96u ? 2u : (a0) == 0x10160abbu ? 3u : (a0) == 0x10160ac0u ? 4u : (a0) == 0x10160acau ? 5u : (a0) == 0x10160acfu ? 6u : (a0) == 0x10160ad9u ? 7u : (a0) == 0x10160adeu ? 8u : (a0) == 0x10160ae8u ? 9u : (a0) == 0x10160aedu ? 10u : (a0) == 0x10160af7u ? 11u : (a0) == 0x10160afcu ? 12u : (a0) == 0x10160b06u ? 13u : (a0) == 0x10160b0bu ? 14u : (a0) == 0x10160b15u ? 15u : (a0) == 0x10160b1au ? 16u : (a0) == 0x10160b24u ? 17u : (a0) == 0x10160b29u ? 18u : (a0) == 0x10160b33u ? 19u : (a0) == 0x10160b38u ? 20u : (a0) == 0x10160b42u ? 21u : (a0) == 0x10160b47u ? 22u : (a0) == 0x10160b51u ? 23u : (a0) == 0x10160b56u ? 24u : (a0) == 0x10160b60u ? 25u : (a0) == 0x10160b65u ? 26u : (a0) == 0x10160b6fu ? 27u : (a0) == 0x10160b74u ? 28u : (a0) == 0x10160b7eu ? 29u : (a0) == 0x10160b83u ? 30u : (a0) == 0x10160b8du ? 31u : (a0) == 0x10160b92u ? 32u : (a0) == 0x10160b9cu ? 33u : (a0) == 0x10160ba1u ? 34u : (a0) == 0x10160babu ? 35u : (a0) == 0x10160bb4u ? 36u : (a0) == 0x10160bbfu ? 37u : (a0) == 0x10160bcdu ? 38u : (a0) == 0x10160be1u ? 39u : (a0) == 0x10160c17u ? 40u : (a0) == 0x10160c21u ? 41u : (a0) == 0x10160c2cu ? 42u : (a0) == 0x10160c3au ? 43u : (a0) == 0x10160c4eu ? 44u : (a0) == 0x10160c57u ? 45u : 0u), (struct o_10160a70_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (struct o_10160a70_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
