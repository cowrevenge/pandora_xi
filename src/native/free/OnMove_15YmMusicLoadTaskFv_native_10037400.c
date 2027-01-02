/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037400 */
#define XI_TYPED
#include "OnMove_15YmMusicLoadTaskFv_native_10037400.h"
#include "LobbyThread_SendCmd6_102463e0.h"
#include "OnMove_wraps_SqsIopCommandEntry_102467f0.h"
#include "SqsMusicPlay_100382a0.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"
#include "SqsMusicVolumeTranslate_10246790.h"
#include "camera_manager_get_time_scale_clamped_10014d20.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t OnMove_15YmMusicLoadTaskFv_native(uintptr_t self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d10;
    double d2;
    double d20;
    double d24;
    double d25;
    double d29;
    double d30;
    double d36;
    double d45;
    double d54;
    double d58;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10035f00_v12 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_10035f00_v12 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    *(uint32_t *)&l_4 = (uint32_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if ((uint32_t)((struct o_10037400_0 *)self)->f_38 > 8u)
    {
        eax = ((struct o_10037400_0 *)self)->f_38;
        edx = in_edx;
        loc_4 = self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    eax = ((struct o_10037400_0 *)self)->f_38;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10037418;
        case 1:
            goto L_10037468;
        case 2:
            goto L_1003747d;
        case 3:
            goto L_1003748b;
        case 4:
            goto L_100374fa;
        case 5:
            goto L_10037599;
        case 6:
            goto L_100375f4;
        case 7:
            goto L_1003764b;
        case 8:
            goto L_10037692;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10037418:;
    if (((struct o_10037400_0 *)self)->f_34_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10037400_0 *)self)->f_34_1;
        ecx = (uintptr_t)g_1046393c;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10037400_0 *)self)->f_34_1;
        ecx = (uintptr_t)g_1046393c;
        if (ecx == 0)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = (uint32_t)eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t63 = (OnMove_wraps_SqsIopCommandEntry(reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t64 = (*out_edx);
            eax = t63;
            ecx = (uintptr_t)g_1046393c;
            edx = t64;
        }
    }
    if (g_104638f5 == 0u)
    {
        goto L_1003767e;
    }
    if (ecx == 0)
    {
        goto L_1003767e;
    }
    t65 = ((struct o_10037400_0 *)self)->f_4c;
    l_10.f_0 = t65;
    l_14.f_0 = 0xffffffffu;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (SqsMusicVolumeFadeOut(0xffffffffu, t65, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t66 = (*out_edx);
    *((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1)) = (uint8_t)1u;
    t67 = (uint32_t)((struct o_10037400_0 *)self)->f_38 + 1u;
    ((struct o_10037400_0 *)self)->f_38 = t67;
    *out_edx = t66;
    return (uint32_t)t67 & 0xffffff00u;
L_10037468:;
    d54 = (double)((float)((double)((int32_t)((struct o_10037400_0 *)self)->f_4c)));
    l_4 = (float)((float)d54);
    *out_ecx = self;
    *out_edx = in_edx;
    t55 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, pnx_fcw);
    t56 = (*out_ecx);
    t57 = (uint32_t)(*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    eax = t55;
    ecx = t56;
    edx = t57;
    x0 = xi_fr(pnx_fcw, ((double)l_4) - d58);
L_10037604:;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t59 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t60 = (uint32_t)(*out_edx);
    ((struct o_10037400_0 *)self)->f_4c = t59;
    if (((int32_t)t59) >= 0)
    {
        eax = t59;
        edx = t60;
        loc_4 = *(uint32_t *)&l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_100374e0;
    }
    eax = t59;
    edx = t60;
    if (g_104638f5 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            l_10.f_0 = 0u;
            l_14.f_0 = 0xffffffffu;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                (SqsMusicVolumeFadeOut(0xffffffffu, 0u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t61 = (*out_edx);
            edx = t61;
        }
    }
    *((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1)) = (uint8_t)1u;
    t62 = ((struct o_10037400_0 *)self)->f_38;
    ((struct o_10037400_0 *)self)->f_4c = 4u;
    ((struct o_10037400_0 *)self)->f_38 = (uint32_t)((uint32_t)t62 + 1u);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return ((uint32_t)t62 + 1u) & 0xffffff00u;
L_1003747d:;
    t51 = (uint32_t)((struct o_10037400_0 *)self)->f_4c - 1u;
    t52 = ((struct o_10037400_0 *)self)->f_4c;
    ((struct o_10037400_0 *)self)->f_4c = t51;
    if (((int32_t)((uint32_t)t52 - 1u)) >= 0)
    {
        eax = t51;
        edx = in_edx;
        loc_4 = self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    eax = t51;
L_1003766d:;
    if (g_1046393c == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1046393c;
        l_10.f_0 = 0xffffffffu;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            (LobbyThread_SendCmd6((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t53 = (*out_edx);
        edx = t53;
    }
L_1003767e:;
    *((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1)) = (uint8_t)1u;
    t68 = (uint32_t)((struct o_10037400_0 *)self)->f_38 + 1u;
    ((struct o_10037400_0 *)self)->f_38 = t68;
    *out_edx = edx;
    return (uint32_t)t68 & 0xffffff00u;
L_1003748b:;
    t44 = ((struct o_10037400_0 *)self)->f_3c;
    g_10463940 = t44;
    if (((struct o_10037400_0 *)self)->f_35_1 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10037400_0 *)self)->f_35_1;
        ecx = t44;
        if (g_104638f5 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | g_104638f5;
            *out_ecx = ecx;
            d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10037400_0 *)self)->f_40)) * ((double)g_103517f8)) * ((double)g_103517f4));
            xi_fpush(pnx_st, pnx_top, d45);
            t46 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t47 = (*out_ecx);
            l_10.f_0 = t46;
            t48 = ((struct o_10037400_0 *)self)->f_3c;
            l_14.f_0 = t48;
            *out_edx = t48;
            (XI_AT(-24) SqsMusicPlay(t48, t46, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_ecx, out_edx));
            t49 = (*out_edx);
            edx = t49;
        }
        *((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1)) = (uint8_t)1u;
    }
    if (((struct o_10037400_0 *)self)->f_40 != ((struct o_10037400_0 *)self)->f_44)
    {
        goto L_100374e6;
    }
    eax = ((struct o_10037400_0 *)self)->f_40;
    ((struct o_10037400_0 *)self)->f_58 = 0u;
    loc_4 = self;
    loc_8 = in_esi;
    loc_c = in_edi;
L_100374dd:;
    ((struct o_10037400_0 *)self)->f_38 = (uint32_t)((uint32_t)((struct o_10037400_0 *)self)->f_38 + 1u);
L_100374e0:;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100374e6:;
    t50 = ((struct o_10037400_0 *)self)->f_38;
    ((struct o_10037400_0 *)self)->f_58 = 0xau;
    ((struct o_10037400_0 *)self)->f_38 = (uint32_t)((uint32_t)t50 + 1u);
    *out_edx = edx;
    return ((uint32_t)t50 + 1u) & 0xffffff00u;
L_100374fa:;
    if (((struct o_10037400_0 *)self)->f_58 == 0)
    {
        eax = ((struct o_10037400_0 *)self)->f_58;
        goto L_1003750b;
    }
    eax = ((struct o_10037400_0 *)self)->f_58;
    ((struct o_10037400_0 *)self)->f_58 = (uint32_t)((uint32_t)eax - 1u);
    return (((uint32_t)eax - 1u) & 0xffffff00u) | 1u;
L_1003750b:;
    if (((struct o_10037400_0 *)self)->f_35_1 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        if (((struct o_10037400_0 *)self)->f_48 == 0)
        {
            eax = ((struct o_10037400_0 *)self)->f_48;
            goto L_10037530;
        }
        eax = ((struct o_10037400_0 *)self)->f_48;
        if (g_104638f5 == 0u)
        {
            edx = in_edx;
            goto L_10037563;
        }
        ecx = ((uint32_t)self & 0xffffff00u) | g_104638f5;
        if (g_1046393c == 0)
        {
            edx = in_edx;
            goto L_10037563;
        }
        edi = (uintptr_t)g_1046393c;
        l_10.f_0 = eax;
        loc_10 = eax;
    L_10037545:;
        *out_edx = in_edx;
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10037400_0 *)self)->f_44)) * ((double)g_103517f8)) * ((double)g_103517f4));
        xi_fpush(pnx_st, pnx_top, d36);
        t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t38 = (uint32_t)(*out_edx);
        l_14.f_0 = t37;
        l_18.f_0 = 0xffffffffu;
        *out_edx = t38;
        {
            pnx_callee_eax = (*out_eax);
            (SqsMusicVolumeTranslate((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, t37, l_10.f_0, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t39 = (*out_edx);
        edx = t39;
    }
L_10037563:;
    if (((struct o_1035171c *)&g_10351718.a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10037400_0 *)self)->f_50)].f_0 == 0)
    {
        eax = ((struct o_1035171c *)&g_10351718.a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10037400_0 *)self)->f_50)].f_0;
        goto L_1003758a;
    }
    eax = ((struct o_1035171c *)&g_10351718.a_0[1])->a_0[(int32_t)((uint32_t)((struct o_10037400_0 *)self)->f_50)].f_0;
    if (((struct o_10037400_0 *)self)->f_54_1 == 1u)
    {
        goto L_1003758a;
    }
    ((struct o_10037400_0 *)self)->f_4c = eax;
    t40 = (uint32_t)((struct o_10037400_0 *)self)->f_38 + 1u;
    ((struct o_10037400_0 *)self)->f_38 = t40;
    *out_edx = edx;
    return (uint32_t)t40 & 0xffffff00u;
L_10037530:;
    if (g_104638f5 == 0u)
    {
        edx = in_edx;
        goto L_10037563;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
    if (g_1046393c == 0)
    {
        edx = in_edx;
        goto L_10037563;
    }
    edi = (uintptr_t)g_1046393c;
    l_10.f_0 = 0u;
    ecx = self;
    loc_10 = 0u;
    goto L_10037545;
L_1003758a:;
    l_10.f_0 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10037400_0 *)self)->f_0;
    t41 = ((struct o_10037400_0 *)self)->f_0;
    t42 = XI_CALL_AT(-12, (uintptr_t)t41->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t43 = (*out_edx);
    *out_edx = t43;
    return ((uint32_t)t42 & 0xffffff00u) | 1u;
L_10037599:;
    d25 = (double)((float)((double)((int32_t)((struct o_10037400_0 *)self)->f_4c)));
    l_4 = (float)((float)d25);
    *out_ecx = self;
    *out_edx = in_edx;
    t26 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, pnx_fcw);
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    d29 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t28;
    d30 = xi_fr(pnx_fcw, ((double)l_4) - d29);
    xi_fpush(pnx_st, pnx_top, d30);
    t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t32 = (uint32_t)(*out_edx);
    ((struct o_10037400_0 *)self)->f_4c = t31;
    if (((int32_t)t31) >= 0)
    {
        eax = t31;
        edx = t32;
        loc_4 = *(uint32_t *)&l_4;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    eax = t31;
    edx = t32;
    ((struct o_10037400_0 *)self)->f_4c = 0x168u;
    if (g_104638f5 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
        loc_4 = *(uint32_t *)&l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_100374dd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
    if (g_1046393c == 0)
    {
        loc_4 = *(uint32_t *)&l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_100374dd;
    }
    ecx = (uintptr_t)g_1046393c;
    l_10.f_0 = 0x168u;
    l_14.f_0 = 0xffffffffu;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (SqsMusicVolumeFadeOut(0xffffffffu, 0x168u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_edx);
    t34 = (uint32_t)((struct o_10037400_0 *)self)->f_38 + 1u;
    t35 = l_c.f_0;
    ((struct o_10037400_0 *)self)->f_38 = t34;
    *out_esi = l_8.f_0;
    *out_edi = t35;
    *out_edx = t33;
    return (uint32_t)t34 & 0xffffff00u;
L_100375f4:;
    d20 = (double)((float)((double)((int32_t)((struct o_10037400_0 *)self)->f_4c)));
    l_4 = (float)((float)d20);
    *out_ecx = self;
    *out_edx = in_edx;
    t21 = camera_manager_get_time_scale_clamped(pnx_st, pnx_top, pnx_fcw);
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    eax = t21;
    ecx = t22;
    edx = t23;
    x0 = xi_fr(pnx_fcw, ((double)l_4) - d24);
    goto L_10037604;
L_1003764b:;
    t17 = (uint32_t)((struct o_10037400_0 *)self)->f_4c - 1u;
    t18 = ((struct o_10037400_0 *)self)->f_4c;
    ((struct o_10037400_0 *)self)->f_4c = t17;
    if (((int32_t)((uint32_t)t18 - 1u)) >= 0)
    {
        eax = t17;
        edx = in_edx;
        loc_4 = self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_100374e0;
    }
    t19 = ((struct o_10351720 *)&g_10351718.a_0[2])->a_0[(int32_t)((uint32_t)((struct o_10037400_0 *)self)->f_50)].f_0;
    ((struct o_10037400_0 *)self)->f_3c = t19;
    g_10463944 = t19;
    eax = t19;
    goto L_1003766d;
L_10037692:;
    if (g_104638f5 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
        ecx = self;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_104638f5;
        *out_edx = in_edx;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10037400_0 *)self)->f_44)) * ((double)g_103517f8)) * ((double)g_103517f4));
        xi_fpush(pnx_st, pnx_top, d2);
        t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t4 = (*out_edx);
        l_10.f_0 = t3;
        t5 = ((struct o_10037400_0 *)self)->f_3c;
        l_14.f_0 = t5;
        *out_ecx = t5;
        t6 = (XI_AT(-24) SqsMusicPlay(t5, t3, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_ecx, out_edx));
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
    }
    t8 = (uintptr_t)g_1046393c;
    *((uint8_t *)((unsigned char *)&g_10463908.f_0_4 + 1)) = (uint8_t)1u;
    t9 = ((struct o_10037400_0 *)self)->f_3c;
    g_10463940 = t9;
    if (t8 == 0)
    {
        edx = t9;
    }
    else
    {
        edx = t9;
        edi = t8;
        l_10.f_0 = 0u;
        *out_edx = edx;
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((struct o_10037400_0 *)self)->f_44)) * ((double)g_103517f8)) * ((double)g_103517f4));
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t12 = (uint32_t)(*out_edx);
        l_14.f_0 = t11;
        l_18.f_0 = 0xffffffffu;
        *out_edx = t12;
        {
            pnx_callee_eax = (*out_eax);
            (SqsMusicVolumeTranslate((struct o_10038330_v30 *)(intptr_t)(int32_t)0xffffffffu, t11, 0u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t13 = (*out_edx);
        edx = t13;
    }
    l_10.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_10037400_0 *)self)->f_0;
    *out_edx = edx;
    t14 = ((struct o_10037400_0 *)self)->f_0;
    t15 = XI_CALL_AT(-12, (uintptr_t)t14->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t16 = (*out_edx);
    *out_edx = t16;
    return ((uint32_t)t15 & 0xffffff00u) | 1u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove_15YmMusicLoadTaskFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a4) OnMove_15YmMusicLoadTaskFv_native((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
