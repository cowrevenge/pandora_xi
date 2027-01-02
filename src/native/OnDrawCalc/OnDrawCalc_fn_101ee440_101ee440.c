/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee440 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnDrawCalc_fn_101ee440_101ee440.h"
#include "CTkMenuCtrlData_SetCursolLocate_1011ac70.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"
#include "menu_phase_mode_set_101236e0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t OnDrawCalc_fn_101ee440(struct o_101ee440_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d11;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    struct o_101ee440_v22 *t17;
    uintptr_t t18;
    struct o_101ee440_v22 *t19;
    uintptr_t t2;
    struct o_101ee440_v22 *t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    *out_ecx = t1;
    *out_edx = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t2 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t3 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_1032ac88)) * ((double)g_10331390));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    self->a_0[0].f_1c_2 = (uint16_t)((uint16_t)eax);
    t8 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    *out_edx = (((uint32_t)edx) & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    t9 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t10 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    d11 = xi_fr(pnx_fcw, ((double)((int32_t)t8)) * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
    loc_4 = t8;
    t14 = self->a_0[0].f_14_1;
    self->a_0[0].f_14_1 = (uint8_t)(t14 & 0x3fu);
    self->a_0[0].f_1e_2 = (uint16_t)((uint16_t)eax);
    t15 = self->a_0[0].f_14_2;
    self->f_b0 = 0xffffffffu;
    if ((t15 & 0x800u) != 0u)
    {
        eax = t15 & 0x800u;
    }
    else
    {
        eax = t15 & 0x800u;
        self->f_a6_2 = (uint16_t)0x80u;
        t16 = YkWndImage_SetAlphaAuto((struct o_101efad0_0 *)self, 0u, 8u);
        eax = t16;
    }
    (*(struct o_101ee440_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_69 = (uint8_t)0u;
    t17 = *(struct o_101ee440_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t17->f_62 = (uint8_t)0u;
    (XI_AT(-20) CTkMenuCtrlData_SetCursolLocate((struct o_1011ac70_0 *)(*(struct o_101ee440_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0xffffff9cu, 0xffffff9cu, reg_eax, (uintptr_t)t17, reg_esi, out_ecx, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    edx = t18;
    t19 = *(struct o_101ee440_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t19->f_85 = (uint8_t)0u;
    t20 = *(struct o_101ee440_v22 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t20->f_84 = (uint8_t)1u;
    menu_phase_mode_set(0x26u);
    t21 = (uint32_t)((int16_t)self->a_0[0].f_1c_2);
    t22 = self->a_0[0].f_1e_2;
    ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_38 = t21;
    t23 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t23)->f_3c = (uint32_t)((uint32_t)((int16_t)t22));
    reg_esi = in_esi;
    return t23;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDrawCalc_fn_101ee440(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) OnDrawCalc_fn_101ee440((struct o_101ee440_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
