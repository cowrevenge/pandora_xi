/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223760 */
#define XI_TYPED
#include "MenuPanels_SetTargetValuesWithCallback_10223760.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "menu_abisortw_fn_10224160_10224160.h"

void MenuPanels_SetTargetValuesWithCallback(uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_esi = in_esi;
    struct o_10119110_v174 *eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10119110_v174 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (((int32_t)arg_0x4) < 0)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        esi = arg_0x4;
        edi = 0u;
    }
    else
    {
        esi = arg_0x4;
        l_10.f_0 = esi;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = reg_esi;
            t1 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)g_10667148, esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), ((struct o_10119110_v174 *)pnx_callee_eax));
        }
        if (t1 == 0)
        {
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t1;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | g_103644a8.a_0[eax->f_10].f_0;
        }
        edi = (uintptr_t)c_102237e0;
    }
    l_10.f_0 = 1u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    t2 = g_1057876c;
    arg_at_4.f_0_4 = ((uint32_t)arg_at_4.f_0_4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)ebx))) << 8);
    arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)1u)) << 24);
    *out_eax = 1u;
    *out_edx = (uintptr_t)(&arg_at_4);
    t3 = CTkInputCtrl_fn_10157780((struct o_10157780_0 *)t2, (uint32_t *)(&arg_at_4), 1u);
    t4 = (*out_edx);
    l_10.f_0 = esi;
    l_14.f_0 = edi;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (CTkInputCtrl_fn_10157860((struct o_10157860_0 *)g_1057876c, edi, esi, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10020ba0_v258 *)g_1057876c)->f_58 = (uint8_t)0u;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_SetTargetValuesWithCallback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) MenuPanels_SetTargetValuesWithCallback((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
