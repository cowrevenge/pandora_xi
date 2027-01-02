/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b850 */
#define XI_TYPED
#include "MenuPanels_SetTargetValuesFromList7A70_1022b850.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "menu_miss00_fn_1022c770_1022c770.h"

void MenuPanels_SetTargetValuesFromList7A70(uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    l_4.f_0 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int32_t)arg_0x4) < 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        esi = 0u;
        edi = arg_0x4;
        loc_4 = (uint32_t)self & 0xffffffu;
    }
    else
    {
        edi = arg_0x4;
        l_14.f_0 = edi;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (menu_miss00_fn_1022c770((struct o_1022c770_0 *)g_10667a70, edi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = t1;
            edx = t2;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            loc_4 = (uint32_t)self & 0xffffffu;
        }
        else
        {
            eax = t1;
            edx = t2;
            edx = ((uint32_t)edx & 0xffffff00u) | g_103644a8.a_0[((struct o_1022b850_v16 *)eax)->f_45].f_0;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((((struct o_1022b850_v16 *)eax)->f_44 >> 5u) & 1u);
            loc_4 = ((uint32_t)l_4.f_0 & 0xffffffu) | (g_103644a8.a_0[((struct o_1022b850_v16 *)eax)->f_45].f_0 << 0x18u);
        }
        esi = (uintptr_t)c_1022b8e0;
    }
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    t3 = g_1057876c;
    arg_at_4.f_0_4 = ((uint32_t)arg_at_4.f_0_4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)(loc_4 >> 0x18u))) << 8);
    arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    arg_at_4.f_0_4 = (((uint32_t)arg_at_4.f_0_4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)1u)) << 24);
    *out_eax = ((uint32_t)eax & 0xffffff00u) | (loc_4 >> 0x18u);
    *out_edx = edx;
    t4 = CTkInputCtrl_fn_10157780((struct o_10157780_0 *)t3, (uint32_t *)(&arg_at_4), 1u);
    t5 = (*out_edx);
    l_14.f_0 = edi;
    l_18.f_0 = esi;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (CTkInputCtrl_fn_10157860((struct o_10157860_0 *)g_1057876c, esi, edi, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10020ba0_v258 *)g_1057876c)->f_58 = (uint8_t)((uint8_t)ebx);
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_SetTargetValuesFromList7A70(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) MenuPanels_SetTargetValuesFromList7A70((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
