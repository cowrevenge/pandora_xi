/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241910 */
#define XI_TYPED
#include "menu_lobbywin_fn_10241910_10241910.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t menu_lobbywin_fn_10241910(struct o_10241910_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_100013c0_t3 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10005130_9 *reg_eax = 0;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d11;
    double d12;
    double d16;
    double d4;
    double d5;
    double d7;
    struct o_10241910_v0 *t1;
    uintptr_t t10;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10241910_v0 *t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t6;
    uint32_t t8;
    uintptr_t t9;
    self->f_28 = 0u;
    if (*((uintptr_t *)&g_10668c78.a_0[0].p_3dc) != 1u)
    {
        *((uintptr_t *)&g_10668c78.a_0[0].p_414) = 0u;
    }
    t1 = self->f_8;
    self->f_14 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    self->f_18 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    t1->f_5d = (uint8_t)0u;
    self->f_8->f_85 = (uint8_t)0u;
    self->f_8->f_86 = (uint8_t)0u;
    t2 = self->f_8;
    t2->f_84 = (uint8_t)0u;
    self->f_8->f_d0 = (uint8_t)1u;
    *out_edx = (uintptr_t)t2;
    CTkMenuMng_fn_10160290((struct o_10160290_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = (double)((float)xi_fr(pnx_fcw, d4 * ((double)g_10329a08)));
    t6 = CTkMenuMng_fn_101602c0((struct o_101602c0_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
    d7 = xi_fpop(pnx_st, pnx_top);
    t8 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 >> 0x10u));
    *out_ecx = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    *out_edx = t8;
    t9 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t10 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d7 * ((double)g_10329a08))) * ((double)((int32_t)t8))) - ((double)g_10329e98));
    d12 = xi_fr(pnx_fcw, d7 * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d11);
    t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    *out_edx = t15;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - d5) * ((double)((int32_t)((uint32_t)((int16_t)t10))))) - ((double)g_1033cb64));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    {
        l_24.f_0 = 1u;
        pnx_callee_eax = (uintptr_t)reg_eax;
        t19 = (XI_AT(-56) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, 0x1e0u, 0u, 0u, t17, t13, 0x280u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
}

#undef free_ftol_10311c6c
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywin_fn_10241910(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_lobbywin_fn_10241910((struct o_10241910_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
