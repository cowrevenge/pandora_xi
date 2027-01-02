/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dd90 */
#define XI_TYPED
#include "CTkMenuMng_fn_1015dd90_1015dd90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CTkMenuMng_fn_1015dd90(struct o_1015dd90_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100016c0_v840 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d11;
    double d13;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t12;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        t1 = ((struct o_100016c0_v725 *)eax)->f_4;
        l_8.f_0 = t1;
        t2 = ((struct o_100016c0_v725 *)eax)->f_8;
        *(&l_8.f_4) = t2;
        edx = t2;
    }
    t3 = CTkMenuMng_HaveActiveWindow((uintptr_t)self, out_ecx);
    if (((uint8_t)t3) == 0u)
    {
        goto L_1015de4b;
    }
    if (((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d != 2u)
    {
        goto L_1015de4b;
    }
    if (self->f_54 == 0)
    {
        goto L_1015de4b;
    }
    ecx = (uintptr_t)self->f_54;
    l_10.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    t4 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_8));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        goto L_1015de4b;
    }
    edx = t5;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&l_8);
    *out_edx = edx;
    t6 = (XI_AT(-24) CTkMenuCtrlData_IsOnButton((struct o_10118cb0_0 *)self->f_54, (struct o_100ad950_2 *)(&l_8), 0, (uintptr_t)(&l_8), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((int16_t)t6) <= 0)
    {
        goto L_1015de4b;
    }
    eax = t6;
    edx = t7;
    if (self->f_54->f_4c == ((uint16_t)eax))
    {
        ecx = (uintptr_t)self->f_54;
        goto L_1015de13;
    }
    ecx = (uintptr_t)self->f_54;
    l_10.f_0 = 0u;
    l_14.f_0 = eax;
    *out_edx = edx;
    (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)(*out_esi), eax, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    l_10.f_0 = 9u;
    (XI_AT(-20) CTkMenuMng_OnKeyDown((uintptr_t)self, 9u, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, t8, (*out_esi), in_of, in_pf, in_sf, in_zf, out_edx));
    *out_esi = l_c.f_0;
    return reg_eax;
L_1015de13:;
    if (((int16_t)self->f_b0) <= 30)
    {
        goto L_1015de2b;
    }
    l_10.f_0 = 0x1du;
    (XI_AT(-20) CTkMenuMng_OnKeyDown((uintptr_t)self, 0x1du, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_of, in_pf, in_sf, in_zf, out_edx));
    *out_esi = l_c.f_0;
    return reg_eax;
L_1015de2b:;
    *out_edx = edx;
    t9 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    t12 = (uint32_t)((int16_t)self->f_b0);
    l_8.f_0 = t12;
    d13 = xi_fr(pnx_fcw, d11 + ((double)((int32_t)t12)));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    self->f_b0 = (uint16_t)((uint16_t)t14);
L_1015de4b:;
    *out_esi = l_c.f_0;
    return reg_eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_1015dd90(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a12) CTkMenuMng_fn_1015dd90((struct o_1015dd90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
