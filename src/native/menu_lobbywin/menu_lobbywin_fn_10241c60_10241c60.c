/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241c60 */
#define XI_TYPED
#include "menu_lobbywin_fn_10241c60_10241c60.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: CIwPatchSub4_do_Draw */
#ifdef XI_JUDGE32
#include "CIwPatchSub4_do_Draw_1023b0f0.h"
#ifdef XI_STACK
#define CIwPatchSub4_do_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(CIwPatchSub4_do_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#else
#define CIwPatchSub4_do_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a23, a24, a25, a26, a27, a28, a29) ((uintptr_t)(uint32_t)(CIwPatchSub4_do_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(a21), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29)))
#endif
#else
extern uintptr_t CIwPatchSub4_do_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CIwPatchSub4_do_Draw(sp, ...) (CIwPatchSub4_do_Draw)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void menu_lobbywin_fn_10241c60(uintptr_t *arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10241c60_v107 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    struct o_10010020_4 l_40;
    uintptr_t l_3c;
    struct o_10010020_4 l_38;
    struct o_10010020_4 l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10241c60_v107 *l_14;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d11;
    double d13;
    double d2;
    double d6;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    void *t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10241c60_v107 *t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    void *t41;
    uintptr_t t42;
    uintptr_t t43;
    void *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    void *t53;
    uintptr_t t54;
    uintptr_t t55;
    void *t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    void *t64;
    uintptr_t t65;
    uintptr_t t66;
    void *t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_10241c60_v13 *t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t8;
    uintptr_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c = 1u;
    *out_edx = in_edx;
    CTkMenuMng_fn_10160290((struct o_10160290_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    t3 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    l_18.f_0 = t3;
    *out_edx = t1;
    t4 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t5 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * ((double)((int32_t)t3))) * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((struct o_10241c60_v13 *)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (uint32_t)(*out_edx);
    l_2c = 1u;
    l_14 = (struct o_10241c60_v107 *)t7;
    *out_edx = t8;
    CTkMenuMng_fn_101602c0((struct o_101602c0_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    t12 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    l_18.f_0 = t12;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - d11) * ((double)((int32_t)t12))) * ((double)g_1033cb68));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    l_2c = (uint32_t)(0xffffff70u - t14);
    l_30 = (uintptr_t)(&t7->p_10);
    t15 = arg_0x8 + 0x10u;
    l_34.f_0 = t15;
    l_38.f_0 = *arg1;
    *out_edx = *arg1;
    t16 = *arg1;
    t17 = arg_0x8;
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, t15, 0xffffff70u - t14, t16, t15, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)(&t7->p_10), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    t21 = (0xffffff70u - t14) + 0x24u;
    l_2c = t21;
    l_30 = (uintptr_t)(&t7->p_10);
    l_34.f_0 = 0u;
    l_38.f_0 = 1u;
    *out_ecx = (uintptr_t)t19;
    *out_edx = t20;
    t22 = StringPageDestroyAll(-60, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), 1u, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    l_34.f_0 = t22;
    l_38.f_0 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, (uintptr_t)t23, l_2c, *arg1, t22, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    l_3c = t21;
    t25 = (uintptr_t)(&l_14->p_3c);
    t26 = l_14;
    arg_0x8 = t25;
    l_40.f_0 = t25;
    l_44 = t17 + 0x20u;
    l_48 = *arg1;
    *out_eax = *arg1;
    *out_edx = t17 + 0x20u;
    t27 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((uint32_t)CIwPatchSub4_do_Draw(-76, 0x0u, (uintptr_t)t26, t21, t27, t17 + 0x20u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, t25, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t29 = (uintptr_t)((void *)(*out_ecx));
    t30 = (*out_edx);
    l_2c = (uint32_t)((uint32_t)t21 + 0x12u);
    l_30 = (uintptr_t)(&t7->p_10);
    l_34.f_0 = 1u;
    l_38.f_0 = 1u;
    *out_edx = t30;
    t31 = StringPageDestroyAll(-60, (uintptr_t)((void *)(*out_ecx)), 1u, (*out_edx), 1u, 1u, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_edx);
    l_34.f_0 = t31;
    l_38.f_0 = *arg1;
    t33 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, t33, l_2c, t33, t31, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t34 = (uintptr_t)((void *)(*out_ecx));
    l_2c = (uint32_t)((uint32_t)t21 + 0x12u);
    t35 = arg_0x8;
    l_30 = t35;
    t36 = ((struct o_10241c60_14 *)t17)->f_40 - 1u;
    l_34.f_0 = t36;
    l_38.f_0 = 6u;
    *out_eax = t36;
    *out_edx = t35;
    t37 = StringPageDestroyAll(-60, (uintptr_t)((void *)(*out_ecx)), t36, (*out_edx), 6u, t36, &pnx_callee_eax, out_ecx, out_edx);
    t38 = (*out_edx);
    l_34.f_0 = t37;
    l_38.f_0 = *arg1;
    *out_edx = t38;
    t39 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        t40 = ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, t39, l_2c, t39, t37, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t41 = ((void *)(*out_ecx));
    t42 = (*out_edx);
    l_2c = (uint32_t)((uint32_t)t21 + 0x24u);
    l_30 = (uintptr_t)(&t7->p_10);
    l_34.f_0 = 2u;
    l_38.f_0 = 1u;
    *out_ecx = (uintptr_t)t41;
    t43 = StringPageDestroyAll(-60, (uintptr_t)((void *)(*out_ecx)), 2u, (*out_edx), 1u, 2u, &pnx_callee_eax, out_ecx, out_edx);
    t44 = ((void *)(*out_ecx));
    l_34.f_0 = t43;
    l_38.f_0 = *arg1;
    *out_edx = *arg1;
    t45 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, (uintptr_t)t44, l_2c, t45, t43, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t46 = (*out_edx);
    l_2c = (uint32_t)((uint32_t)t21 + 0x24u);
    t47 = arg_0x8;
    l_30 = t47;
    t48 = ((struct o_10241c60_14 *)t17)->f_44;
    l_34.f_0 = t48;
    l_38.f_0 = 3u;
    *out_eax = t47;
    *out_ecx = t48;
    t49 = StringPageDestroyAll(-60, (*out_ecx), t48, (*out_edx), 3u, t48, &pnx_callee_eax, out_ecx, out_edx);
    t50 = (*out_ecx);
    l_34.f_0 = t49;
    l_38.f_0 = *arg1;
    *out_edx = *arg1;
    t51 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        t52 = ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, t50, l_2c, t51, t49, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t53 = ((void *)(*out_ecx));
    t54 = (*out_edx);
    l_2c = (uint32_t)((uint32_t)t21 + 0x36u);
    l_30 = (uintptr_t)(&t7->p_10);
    l_34.f_0 = 3u;
    l_38.f_0 = 1u;
    *out_ecx = (uintptr_t)t53;
    *out_edx = t54;
    t55 = StringPageDestroyAll(-60, (uintptr_t)((void *)(*out_ecx)), 3u, (*out_edx), 1u, 3u, &pnx_callee_eax, out_ecx, out_edx);
    t56 = ((void *)(*out_ecx));
    t57 = (*out_edx);
    l_34.f_0 = t55;
    l_38.f_0 = *arg1;
    *out_eax = *arg1;
    t58 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        t59 = ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, (uintptr_t)t56, l_2c, t58, t55, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t60 = ((struct o_10241c60_14 *)t17)->f_58;
    l_3c = t60;
    l_40.f_0 = (uintptr_t)(&g_10352ff0);
    l_44 = (uintptr_t)(&l_10);
    {
        l_3c = t60;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-72, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_10352ff0)));
    }
    l_48 = (uint32_t)((uint32_t)t21 + 0x36u);
    t61 = arg_0x8;
    l_4c.f_0 = t61;
    l_50.f_0 = (uintptr_t)(&l_10);
    l_54.f_0 = *arg1;
    *out_eax = t61;
    *out_edx = *arg1;
    t62 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        t63 = ((uint32_t)CIwPatchSub4_do_Draw(-88, 0x0u, (uintptr_t)(&l_10), (uint32_t)t21 + 0x36u, t62, (uintptr_t)(&l_10), 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, t61, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    t64 = ((void *)(*out_ecx));
    t65 = (*out_edx);
    l_2c = (uint32_t)((uint32_t)t21 + 0x48u);
    l_30 = (uintptr_t)(&t7->p_10);
    l_34.f_0 = 4u;
    l_38.f_0 = 1u;
    *out_ecx = (uintptr_t)t64;
    *out_edx = t65;
    t66 = StringPageDestroyAll(-60, (uintptr_t)((void *)(*out_ecx)), 4u, (*out_edx), 1u, 4u, &pnx_callee_eax, out_ecx, out_edx);
    t67 = ((void *)(*out_ecx));
    t68 = (*out_edx);
    l_34.f_0 = t66;
    l_38.f_0 = *arg1;
    *out_eax = *arg1;
    t69 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        t70 = ((uint32_t)CIwPatchSub4_do_Draw(-60, 0x0u, (uintptr_t)t67, l_2c, t69, t66, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, l_30, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    l_3c = (uint32_t)((uint32_t)t21 + 0x48u);
    t71 = arg_0x8;
    l_40.f_0 = t71;
    l_44 = t17;
    l_48 = *arg1;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)CIwPatchSub4_do_Draw(-76, 0x0u, t71, (uint32_t)t21 + 0x48u, *arg1, t17, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, t71, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    }
    return;
}

#undef StringPageDestroyAll
#undef CIwPatchSub4_do_Draw
#undef free_ftol_10311c6c
#undef fn_10312031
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywin_fn_10241c60(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) menu_lobbywin_fn_10241c60((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
