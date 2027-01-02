/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2640 */
#define XI_TYPED
#include "YkWndBank_close_and_reposition_101f2640.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "YkWndItem_Close_101f2600.h"

void YkWndBank_close_and_reposition(uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100be060_v844 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100446a0_v319 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_c.f_0 = in_esi;
    if (((struct o_10130a80_v322 *)g_10663740)->f_90 == 0u)
    {
        eax = g_10663740;
        goto L_101f26e9;
    }
    eax = g_10663740;
    t1 = g_10663754;
    ((struct o_101f2640_0 *)self)->f_5c = t1;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_100446a0_v319 **)t1));
    t2 = *((struct o_100446a0_v319 **)t1);
    t3 = XI_CALL_AT(-12, (uintptr_t)t2->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        edx = t4;
        ((struct o_101f2640_0 *)self)->f_47 = (uint8_t)1u;
    }
    else
    {
        eax = t3;
        edx = t4;
        ((struct o_101f2640_0 *)self)->f_47 = (uint8_t)((uint8_t)eax);
    }
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_8.f_0 = 0x10u;
    *(&l_8.f_4) = 0x30u;
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
    l_10.f_0 = 0x30u;
    l_14.f_0 = 0x10u;
    (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_10130a80_v322 *)g_10663740)->f_8, 0x10u, 0x30u, g_10663740, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    l_10.f_0 = 0u;
    t5 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    ((struct o_10134250_v558 *)t5)->f_38 = (uint16_t)0x10u;
    t6 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    l_14.f_0 = t6;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t5, out_edx);
    t7 = (*out_edx);
    l_10.f_0 = 0u;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&g_103820d0);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103820d0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_c.f_0;
    return;
L_101f26e9:;
    (XI_AT(-16) YkWndItem_Close((struct o_1000f790_v123 *)self, reg_ebp, reg_ebx, reg_edi, (*out_esi), out_edx));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_close_and_reposition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndBank_close_and_reposition((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
