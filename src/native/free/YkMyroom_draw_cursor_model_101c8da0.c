/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8da0 */
#define XI_TYPED
#include "YkMyroom_draw_cursor_model_101c8da0.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "app_get_view_matrix_10015220.h"
#include "matrix44_set_identity_100279b0.h"
#include "project_world_to_screen_100276f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkMyroom_draw_cursor_model(uintptr_t arg1, struct o_100af180_3 *arg2, uint16_t *arg3, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10021280_v129 *)(uintptr_t)(xi_my + (-208)))
#define l_c0 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10021280_v129 l_d0;
    struct o_10003890_v407 l_c0;
    struct o_10002760_0 l_80;
    struct o_10002760_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d28;
    double d31;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_d4.f_0 = (uintptr_t)(&l_80);
    l_d8.f_0 = 2u;
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t5;
    t6 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_80), 0u);
    t7 = (*out_edx);
    l_d4.f_0 = (uintptr_t)(&l_40);
    l_d8.f_0 = 0x100u;
    *out_edx = t7;
    t8 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_40), 0u);
    t9 = (*out_edx);
    t10 = matrix44_set_identity(&l_c0);
    l_d4.f_0 = arg1;
    *out_edx = arg1;
    t11 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_c0), (struct o_10027cf0_1 *)arg1);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (app_get_view_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_d4.f_0 = t14;
    l_d8.f_0 = 2u;
    *out_edx = t15;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, t14, out_ecx, out_edx);
    t16 = (*out_edx);
    l_d4.f_0 = (uintptr_t)(&l_c0);
    l_d8.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = t16;
    t17 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_c0), out_ecx, out_edx);
    t18 = (*out_edx);
    l_d4.f_0 = 0x3f800000u;
    l_d8.f_0 = 0u;
    l_dc.f_0 = 0u;
    l_e0.f_0 = 0u;
    l_e4.f_0 = (uintptr_t)(&l_d0);
    *out_ecx = (uintptr_t)(&l_d0);
    XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(&l_d0), 0u, 0u, 0u, 0x3f800000u);
    t19 = (*out_ecx);
    l_e8.f_0 = (uintptr_t)(&l_d0);
    l_ec.f_0 = (uintptr_t)(&l_d0);
    *out_eax = (uintptr_t)(&l_d0);
    *out_edx = (uintptr_t)(&l_d0);
    t20 = ((XI_AT(-240) project_world_to_screen((uintptr_t)(&l_d0), (uintptr_t)(&l_d0), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t21 = (uint32_t)(*out_edx);
    l_f0.f_0 = (uintptr_t)(&l_d0);
    t22 = Gfx_NdcToScreen(&l_d0, pnx_st, pnx_top, pnx_fcw);
    l_d4.f_0 = (uintptr_t)(&l_80);
    l_d8.f_0 = 2u;
    *out_edx = (uintptr_t)(&l_80);
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 2u, (uintptr_t)(&l_80), out_ecx, out_edx);
    t23 = (*out_edx);
    l_d4.f_0 = (uintptr_t)(&l_40);
    l_d8.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t23;
    t24 = g_1045666c;
    t25 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)t24, 0x100u, (uintptr_t)(&l_40), out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_edx = t27;
    d28 = xi_fr(pnx_fcw, ((double)l_d0.f_0) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t30 = (uint32_t)(*out_edx);
    d31 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_d0.f_4)->f_0) + ((double)g_10329a08));
    arg2->f_0_2 = (uint16_t)((uint16_t)t29);
    xi_fpush(pnx_st, pnx_top, d31);
    t32 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    *arg3 = (uint16_t)((uint16_t)t32);
    *out_edx = (uintptr_t)arg3;
    MathVector_Nop();
    t33 = 0u;
    t34 = (*out_edx);
    *out_edx = t34;
    MathVector_Nop();
    t35 = 0u;
    t36 = (*out_edx);
    MathVector_Nop();
    return;
}

#undef free_ftol_10311c6c
#undef l_40
#undef l_80
#undef l_c0
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_draw_cursor_model(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) YkMyroom_draw_cursor_model((uintptr_t)(uintptr_t)(a0), (struct o_100af180_3 *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
