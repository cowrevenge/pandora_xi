/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10238e20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwRaceMenuSubB_OnInitialUpdatePrimitive_10238e20.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkMenuMng_fn_101602c0_101602c0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CIwRaceMenuSubB_OnInitialUpdatePrimitive(struct o_10238e20_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6653 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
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
    double d13;
    double d16;
    double d5;
    double d9;
    struct o_1011acc0_0 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_14.f_0 = in_esi;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    t1 = *(struct o_1011acc0_0 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_2 = (uint16_t)0u;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    t2 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)t1, (uintptr_t)(&l_8));
    t3 = (uint32_t)(*out_edx);
    t4 = (uint32_t)((int16_t)l_8);
    l_10.f_0 = t4;
    l_1c.f_0 = 1u;
    l_c.f_0 = (float)((float)((double)((float)((double)((int32_t)t4)))));
    CTkMenuMng_fn_10160290((struct o_10160290_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
    d5 = xi_fpop(pnx_st, pnx_top);
    t6 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    l_10.f_0 = t6;
    *out_edx = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t7 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t8 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    d9 = xi_fr(pnx_fcw, ((double)l_c.f_0) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)g_10329a08)) * ((double)((int32_t)t6))));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (uint32_t)(*out_edx);
    l_1c.f_0 = 1u;
    CTkMenuMng_fn_101602c0((struct o_101602c0_0 *)(&g_10621838), 1u, pnx_st, pnx_top, pnx_fcw);
    t12 = (*out_ecx);
    d13 = xi_fpop(pnx_st, pnx_top);
    t14 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    *(uint32_t *)&l_c.f_0 = t14;
    t15 = (uint32_t)((int16_t)l_6);
    *(uint32_t *)&l_c.f_0 = t15;
    *out_edx = t14;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * ((double)g_10329a08)) * ((double)((int32_t)t14))) + ((double)((int32_t)t15)));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t18 = (*out_edx);
    l_1c.f_0 = t17;
    l_20.f_0 = t10;
    *out_edx = t18;
    t19 = (XI_AT(-36) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)(*(struct o_1011acc0_0 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t10, t17, t17, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwRaceMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) CIwRaceMenuSubB_OnInitialUpdatePrimitive((struct o_10238e20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
