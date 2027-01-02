/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a250 */
#define XI_TYPED
#include "CTkHelp_CTkHelp_OnInitialUpdatePrimitive_1013a250.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkHelp_CTkHelp_OnInitialUpdatePrimitive(struct o_1013a250_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    uint16_t l_14;
    uint16_t l_12;
    uint16_t l_10;
    uint16_t l_e;
    struct o_101359c0_v40 l_c;
    struct o_10008020_v122 l_8;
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
    double d9;
    struct o_1013a250_v9 *t1;
    uint32_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_n22213 **t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = (uintptr_t)(&l_c);
    t1 = self->f_8;
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_14 = (uint16_t)0u;
    l_12 = (uint16_t)0u;
    l_10 = (uint16_t)0u;
    l_e = (uint16_t)0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-48) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t3 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&l_14);
    *out_edx = t3;
    t4 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)self->f_8, (uintptr_t)(&l_14));
    t5 = (*out_edx);
    l_2c.f_0 = 0u;
    t6 = l_c.f_0_4;
    t7 = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    CTkMenuMng_fn_10160290((struct o_10160290_0 *)(&g_10621838), 0u, pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_ecx);
    d9 = xi_fpop(pnx_st, pnx_top);
    t10 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    l_18.f_0 = t10;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - d9) * ((double)((int32_t)t10)));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = 1u;
    t13 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_38.f_0 = t13;
    t14 = ((t12 + l_8.f_0_4) - (uint32_t)l_c.f_0_4) - 0x200u;
    l_3c.f_0 = t14;
    l_40.f_0 = t7;
    l_44.f_0 = t6;
    *out_eax = t14;
    *out_edx = t13;
    t15 = (uintptr_t)self->f_8;
    {
        l_34.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-72) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)t15, t13, 0u, 0u, t6, t7, t14, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_2c.f_0 = 1u;
    *out_edx = t18;
    t19 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22213 **)pnx_callee_eax));
    t20 = (*out_edx);
    t21 = (*t19)->f_5a4;
    t22 = (uintptr_t)(*t19);
    self->f_1c = t21;
    *out_edx = t20;
    return t22;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_12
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
#undef l_8
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_CTkHelp_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkHelp_CTkHelp_OnInitialUpdatePrimitive((struct o_1013a250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
