/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196b10 */
#define XI_TYPED
#include "menu_conf2win_fn_10196b10_10196b10.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t menu_conf2win_fn_10196b10(struct o_10196b10_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_edi, uintptr_t in_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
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
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        ecx = self->f_8;
        l_14.f_0 = 1u;
        l_18.f_0 = 0u;
        t1 = arg1;
        l_1c.f_0 = t1;
        l_20.f_0 = (uintptr_t)(&l_8);
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        *out_edi = 0u;
        (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ecx, 1u, (uintptr_t)(&l_8), t1, 0u, reg_ebx, (*out_edi), (uintptr_t)(&l_8), &reg_edx));
        l_14.f_0 = 0u;
        l_18.f_0 = 0u;
        l_1c.f_0 = 0u;
        t2 = arg3;
        l_20.f_0 = t2;
        l_24.f_0 = 0x3f800000u;
        t3 = arg2;
        l_28.f_0 = t3;
        t4 = (uint32_t)((int16_t)l_6);
        l_2c.f_0 = t4;
        t5 = (uint32_t)((int16_t)l_8);
        l_30.f_0 = t5;
        reg_eax = t5;
        {
            pnx_callee_eax = reg_eax;
            t6 = (XI_AT(-52) YmMenuShape_ExtraDraw(0u, self->f_1c, 0x3f800000u, t2, 0u, 0u, t5, t4, t3, reg_ebp, reg_ebx, (*out_edi), t4, reg_esi, in_fswx, reg_ebp, reg_ebx, (*out_edi), reg_esi, xi_as_f32((uint32_t)t3), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        }
        eax = t6;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
    reg_esi = loc_c;
    *out_edi = loc_10;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_conf2win_fn_10196b10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) menu_conf2win_fn_10196b10((struct o_10196b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12))))
