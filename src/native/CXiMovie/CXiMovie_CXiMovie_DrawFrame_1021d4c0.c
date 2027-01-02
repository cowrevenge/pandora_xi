/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d4c0 */
#define XI_TYPED
#include "CXiMovie_CXiMovie_DrawFrame_1021d4c0.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "Movie_GetCurrentTexture_1021ddf0.h"
#include "Movie_Update_1021d980.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CXiMovie_CXiMovie_DrawFrame(struct o_10026ef0_0 *arg5, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10023290_v4 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d17;
    double d22;
    double d27;
    double d32;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1000b460_v72 **t12;
    struct o_1000b460_v72 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t4;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_1021d440_v0 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_98.f_0 = in_esi;
    if (g_10666e7c != 0)
    {
        ecx = (uintptr_t)g_10666e7c;
        *out_edx = in_edx;
        {
            pnx_callee_eax = reg_eax;
            pnx_callee_esi = reg_esi;
            ((XI_AT(-156) Movie_Update((struct o_1021d980_0 *)((struct o_1021d440_v0 *)ecx), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t1 = (*out_edx);
        *out_edx = t1;
        {
            pnx_callee_eax = reg_eax;
            t2 = (Movie_GetCurrentTexture((struct o_1021ddf0_0 *)g_10666e7c, &pnx_callee_eax), pnx_callee_eax);
        }
        t3 = (*out_edx);
        if (t2 != 0)
        {
            edx = t3;
            l_9c.f_0 = in_edi;
            *out_edx = edx;
            t4 = g_1045666c;
            t5 = g_10666e7c;
            t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            t7 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
            {
                pnx_callee_eax = reg_eax;
                t8 = (Movie_GetCurrentTexture((struct o_1021ddf0_0 *)t5, &pnx_callee_eax), pnx_callee_eax);
            }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            l_a0.f_0 = t8;
            l_a4.f_0 = 0u;
            l_a8.f_0 = t6;
            *out_edx = t10;
            XI_CALL_AT(-156, (uintptr_t)((struct o_10003b60_v170 *)t7)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)t8);
            t11 = (*out_edx);
            {
                pnx_callee_eax = reg_eax;
                t12 = (Movie_GetCurrentTexture((struct o_1021ddf0_0 *)g_10666e7c, &pnx_callee_eax), ((struct o_1000b460_v72 **)pnx_callee_eax));
            }
            l_a0.f_0 = (uintptr_t)(&l_20);
            l_a4.f_0 = 0u;
            l_a8.f_0 = (uintptr_t)t12;
            *out_edx = (uintptr_t)(&l_20);
            t13 = *t12;
            t14 = XI_CALL_AT(-156, (uintptr_t)t13->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)(&l_20));
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (((int32_t)t14) >= 0)
            {
                eax = t14;
                ecx = t15;
                edx = t16;
                *out_ecx = ecx;
                *out_edx = edx;
                d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) + ((double)arg5->f_0)) * ((double)arg5->f_4));
                xi_fpush(pnx_st, pnx_top, d17);
                t18 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t19 = (*out_ecx);
                t20 = (uint32_t)(*out_edx);
                t21 = arg_0xc;
                arg_0x4 = t18;
                *out_ecx = t19;
                *out_edx = t20;
                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t21)) + ((double)arg5->f_0)) * ((double)arg5->f_4));
                xi_fpush(pnx_st, pnx_top, d22);
                t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t24 = (*out_ecx);
                t25 = (uint32_t)(*out_edx);
                t26 = arg_0x10;
                arg_0xc = t23;
                *out_ecx = t24;
                *out_edx = t25;
                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t26)) + ((double)arg5->f_8)) * ((double)arg5->f_c));
                xi_fpush(pnx_st, pnx_top, d27);
                t28 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t29 = (*out_ecx);
                t30 = (uint32_t)(*out_edx);
                t31 = arg_0x8;
                arg_0x10 = t28;
                *out_edx = t30;
                d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t31)) + ((double)arg5->f_8)) * ((double)arg5->f_c));
                xi_fpush(pnx_st, pnx_top, d32);
                t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t34 = (uint32_t)(*out_edx);
                t35 = arg_0x4;
                arg_0x8 = t33;
                l_88.f_0 = 0u;
                l_84.f_0 = 0x3f800000u;
                l_90.f_0 = (float)((float)((double)((float)((double)((int32_t)t35)))));
                l_80.f_0 = 0x80808080u;
                l_7c.f_0 = 0u;
                l_78.f_0 = 0x3f800000u;
                l_6c.f_0 = 0u;
                d36 = (double)((float)((double)((int32_t)arg_0x8)));
                l_8c.f_0 = (float)((float)d36);
                l_68.f_0 = 0x3f800000u;
                l_64.f_0 = 0x80808080u;
                l_60.f_0 = 0x3f800000u;
                l_5c.f_0 = 0x3f800000u;
                d37 = (double)((float)((double)((int32_t)arg_0xc)));
                l_94.f_0 = (float)((float)d37);
                d38 = (double)((float)((double)((int32_t)arg_0xc)));
                l_74.f_0 = (float)((float)d38);
                l_50.f_0 = 0u;
                d39 = (double)((float)((double)((int32_t)arg_0x8)));
                l_70.f_0 = (float)((float)d39);
                l_3c.f_0 = (uint32_t)cow_f2bits(d37);
                l_58.f_0 = (float)((float)((double)((float)((double)((int32_t)t35)))));
                l_4c.f_0 = 0x3f800000u;
                l_48.f_0 = 0x80808080u;
                l_44.f_0 = 0u;
                l_40.f_0 = 0u;
                d40 = (double)((float)((double)((int32_t)arg_0x10)));
                l_54.f_0 = (float)((float)d40);
                d41 = (double)((float)((double)((int32_t)arg_0x10)));
                l_38.f_0 = (float)((float)d41);
                l_34.f_0 = 0u;
                l_30.f_0 = 0x3f800000u;
                l_2c.f_0 = 0x80808080u;
                l_28.f_0 = 0x3f800000u;
                l_24.f_0 = 0u;
                ((XI_AT(-156) CDx_SetDefaultRenderState(g_1045666c, reg_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                l_9c.f_0 = 0u;
                l_a0.f_0 = 7u;
                t42 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a4.f_0 = t42;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t42)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t42)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)7u, (uintptr_t)0u);
                l_9c.f_0 = 0u;
                l_a0.f_0 = 0x1cu;
                t43 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a4.f_0 = t43;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t43)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t43)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)0x1cu, (uintptr_t)0u);
                l_9c.f_0 = 0u;
                l_a0.f_0 = 0x89u;
                t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a4.f_0 = t44;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)0x89u, (uintptr_t)0u);
                l_9c.f_0 = 0u;
                l_a0.f_0 = 0x1bu;
                t45 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a4.f_0 = t45;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t45)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t45)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t45, (uintptr_t)0x1bu, (uintptr_t)0u);
                l_9c.f_0 = 2u;
                l_a0.f_0 = 0x10u;
                l_a4.f_0 = 0u;
                t46 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t46;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t46)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t46)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t46, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
                l_9c.f_0 = 2u;
                l_a0.f_0 = 0x11u;
                l_a4.f_0 = 0u;
                t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t47;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t47)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t47)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t47, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
                l_9c.f_0 = 2u;
                l_a0.f_0 = 1u;
                l_a4.f_0 = 0u;
                t48 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t48;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t48)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t48)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t48, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
                l_9c.f_0 = 2u;
                l_a0.f_0 = 2u;
                l_a4.f_0 = 0u;
                t49 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t49;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t49)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t49)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t49, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
                l_9c.f_0 = 2u;
                l_a0.f_0 = 4u;
                l_a4.f_0 = 0u;
                t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t50;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t50, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
                l_9c.f_0 = 1u;
                l_a0.f_0 = 5u;
                l_a4.f_0 = 0u;
                t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t51;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t51)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t51)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t51, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)1u);
                l_9c.f_0 = 1u;
                l_a0.f_0 = 1u;
                l_a4.f_0 = 1u;
                t52 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t52;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t52)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t52)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t52, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
                l_9c.f_0 = 1u;
                l_a0.f_0 = 4u;
                l_a4.f_0 = 1u;
                t53 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a8.f_0 = t53;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t53)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t53)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t53, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
                l_9c.f_0 = 0x144u;
                t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a0.f_0 = t54;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t54)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t54)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t54, (uintptr_t)0x144u);
                l_9c.f_0 = 0x1cu;
                l_a0.f_0 = (uintptr_t)(&l_90);
                l_a4.f_0 = 2u;
                l_a8.f_0 = 5u;
                *out_edx = (uintptr_t)(&l_90);
                t55 = (XI_AT(-172) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_90), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                t56 = (*out_edx);
                *out_edx = t56;
                ((XI_AT(-156) CDx_SetDefaultRenderState(g_1045666c, reg_eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                t57 = (*out_edx);
                l_9c.f_0 = 0u;
                l_a0.f_0 = 0u;
                t58 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_a4.f_0 = t58;
                XI_CALL_AT(-152, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t58)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t58)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t58, (uintptr_t)0u, (uintptr_t)0u);
            }
        }
    }
    return;
}

#undef free_ftol_10311c6c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_CXiMovie_DrawFrame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a4) CXiMovie_CXiMovie_DrawFrame((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
