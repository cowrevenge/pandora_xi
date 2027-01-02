/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015f8f0 */
#define XI_TYPED
#include "CTkMenuMng_fn_1015f8f0_1015f8f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkMenuMng_fn_1015f8f0(uintptr_t arg1, uint16_t *arg2, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uint16_t l_c;
    struct o_101359c0_v40 l_a;
    struct o_101359c0_v40 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1015f8f0_v7 *esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t t1;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    if ((*((struct o_1015f8f0_v7 **)arg1)) == 0)
    {
        eax = arg1;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        goto L_1015f945;
    }
    esi = *((struct o_1015f8f0_v7 **)arg1);
    if (esi->f_8 == 0)
    {
        eax = arg1;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        goto L_1015f945;
    }
    l_c = (uint16_t)0u;
    l_a.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    l_18.f_0 = (uintptr_t)(&l_c);
    t1 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)esi->f_8, reg_edi, (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    if (esi->f_8->f_69 != 0u)
    {
        eax = l_a.f_0_4;
    }
    else
    {
        eax = l_6.f_0_4;
    }
    if (((uint16_t)eax) == (*arg2))
    {
        goto L_1015f94f;
    }
    *arg2 = (uint16_t)((uint16_t)eax);
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_1015f945:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1015f94f:;
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_6
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_1015f8f0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkMenuMng_fn_1015f8f0((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
