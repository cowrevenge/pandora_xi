/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7cb0 */
#define XI_TYPED
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_101c7cb0.h"
#include "Gfx_DrawSpriteAlphaTested_10253f80.h"
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step_101c7a90.h"
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_101c7b80.h"

uintptr_t YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(struct o_101c7cb0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22393 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_n22393 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct x_XiPng *edx;
    struct x_XiPng *t1;
    struct x_XiPng *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uint32_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-32) YmIcon_do_sqPlayOnlineGetIconFileNameEx(0u, (struct o_101c7b80_1 *)self, arg1, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10002760_0 *)reg_ebx, reg_edi, (struct o_101c7b80_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        edx = t1;
        l_1c.f_0 = 0u;
        l_20.f_0 = (uintptr_t)(&l_10);
        l_24.f_0 = (uint32_t)arg1;
        *out_edx = (uintptr_t)edx;
        YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step(arg1, (struct o_101c7a90_1 *)(&l_10), 0u);
        t2 = ((struct x_XiPng *)(*out_edx));
        l_1c.f_0 = 0x80808080u;
        t3 = *(&l_10.f_c);
        l_20.f_0 = t3;
        t4 = *((uint32_t *)&l_10.p_8);
        l_24.f_0 = t4;
        t5 = *((uint32_t *)&l_10.p_4);
        l_28.f_0 = t5;
        t6 = l_10.f_0;
        l_2c.f_0 = t6;
        l_30.f_0 = 0xfu;
        l_34.f_0 = 0x1fu;
        l_38.f_0 = arg3;
        l_3c.f_0 = arg2;
        *out_eax = arg2;
        t7 = (XI_AT(-64) Gfx_DrawSpriteAlphaTested_10253f80(t2, arg2, arg3, 0x1fu, 0xfu, t6, t5, t4, t3, 0x80808080u, out_ecx, out_edx));
        eax = t7;
    }
    return eax;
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
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested((struct o_101c7cb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
