/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164430 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwLicenceMenu_OnInitialUpdatePrimitive_10164430.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

uintptr_t CIwLicenceMenu_OnInitialUpdatePrimitive(struct o_10164430_0 *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_102e5039_v51 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_10164350_t3 *t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10164350_t3 *t2;
    struct o_10164350_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    t1 = *(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_18.f_0 = in_edi;
    t1->f_5d = (uint8_t)0u;
    (*(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    t2 = *(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t2->f_86 = (uint8_t)0u;
    l_1c.f_0 = (uintptr_t)(&l_c);
    t3 = *(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t3->f_84 = (uint8_t)0u;
    CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)(*(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (uintptr_t)(&l_c));
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = 1u;
    t4 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_28.f_0 = t4;
    t5 = l_8.f_0_4 - l_c.f_0_4;
    l_2c.f_0 = t5;
    t6 = ((struct o_102e5039_v51 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4 + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))))) - 0x1c0u)) >> 0x1fu)))) >> 1u));
    l_30.f_0 = t6;
    t7 = l_c.f_0_4 + ((uint32_t)(((int32_t)((((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu)))) >> 1u));
    l_34.f_0 = t7;
    *out_eax = t7;
    *out_edx = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - 0x200u)) >> 0x1fu);
    t8 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t9 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    {
        l_24.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-56) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)(*(struct o_10164350_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), t4, 0u, 0u, t7, t6, t5, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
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
#undef l_34
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwLicenceMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwLicenceMenu_OnInitialUpdatePrimitive((struct o_10164430_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
