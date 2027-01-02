/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102411f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwPatchSub4_OnInitialUpdatePrimitive_102411f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uintptr_t CIwPatchSub4_OnInitialUpdatePrimitive(struct o_102411f0_0 *self, uintptr_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22956 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_n22956 l_c;
    uint16_t l_8;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_102411f0_v4 *t1;
    struct o_102411f0_v4 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    (*(struct o_102411f0_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    (*(struct o_102411f0_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_86 = (uint8_t)0u;
    l_18.f_0 = (uintptr_t)(&l_c);
    t1 = *(struct o_102411f0_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_84 = (uint8_t)0u;
    t2 = *(struct o_102411f0_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t2, reg_edi, reg_esi, (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    t3 = l_6.f_0_4 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_24.f_0 = t3;
    t4 = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    l_28.f_0 = t4;
    t5 = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_2c.f_0 = t5;
    t6 = l_c.f_0_4;
    l_30.f_0 = t6;
    *out_eax = t6;
    *out_edx = t4;
    {
        l_20.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-52) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)(*(struct o_102411f0_v4 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t3, 0u, 0u, t6, t5, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub4_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CIwPatchSub4_OnInitialUpdatePrimitive((struct o_102411f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
