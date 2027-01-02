/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102233e0 */
#define XI_TYPED
#include "MenuPanels_SetTargetValuesFor_102233e0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "menu_abisortw_fn_10224160_10224160.h"

void MenuPanels_SetTargetValuesFor(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10067bf0_v13 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#define l_3 (*(uint8_t *)(uintptr_t)(xi_my + (-3)))
#define l_2 (*(uint8_t *)(uintptr_t)(xi_my + (-2)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10067bf0_v13 l_8;
    uint8_t l_4;
    uint8_t l_3;
    uint8_t l_2;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    struct o_102233e0_v17 *t1;
    uintptr_t t2;
    struct o_10119110_v174 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_8.f_0 = (uint8_t)1u;
    *((uint8_t *)&l_8.p_1) = (uint8_t)0u;
    *((uint8_t *)&l_8.p_2) = (uint8_t)0u;
    *((uint8_t *)&l_8.p_3) = (uint8_t)1u;
    l_4 = (uint8_t)0u;
    l_3 = (uint8_t)0u;
    l_2 = (uint8_t)0u;
    l_1 = (uint8_t)1u;
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        esi = 0u;
    }
    else
    {
        l_18.f_0 = arg1;
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            pnx_callee_esi = reg_esi;
            t1 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)g_10667148, arg1, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), ((struct o_102233e0_v17 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            edx = t2;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | g_103644a8.a_0[((struct o_102233e0_v17 *)eax)->f_10].f_0;
        }
        if (((struct o_1003ebf0_v275 *)eax)->f_2 != 6u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)eax)->f_2;
            goto L_10223443;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)eax)->f_2;
        l_18.f_0 = 0x25bu;
        loc_18 = 0x25bu;
    L_1022344c:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            pnx_callee_esi = reg_esi;
            t3 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)g_10667148, loc_18, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), ((struct o_10119110_v174 *)pnx_callee_eax));
        }
        t4 = (*out_edx);
        if (t3 == 0)
        {
            edx = t4;
        }
        else
        {
            eax = (uintptr_t)t3;
            l_4 = (uint8_t)2u;
            l_3 = (uint8_t)((uint8_t)ebx);
            edx = ((struct o_10119110_v174 *)eax)->f_10;
            ebx = (ebx & 0xffffff00u) | g_103644a8.a_0[((struct o_10119110_v174 *)eax)->f_10].f_0;
        }
    L_10223470:;
        esi = (uintptr_t)c_102234b0;
    }
    l_18.f_0 = 2u;
    l_1c.f_0 = (uintptr_t)(&l_8);
    t5 = g_1057876c;
    *((uint8_t *)&l_8.p_1) = (uint8_t)((uint8_t)ebx);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    t6 = CTkInputCtrl_fn_10157780((struct o_10157780_0 *)t5, (uint32_t *)(&l_8), 2u);
    t7 = (*out_edx);
    l_18.f_0 = arg1;
    l_1c.f_0 = esi;
    {
        pnx_callee_eax = (*out_eax);
        (CTkInputCtrl_fn_10157860((struct o_10157860_0 *)g_1057876c, esi, arg1, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    ((struct o_10020ba0_v258 *)g_1057876c)->f_58 = (uint8_t)0u;
    return;
L_10223443:;
    if (((uint8_t)((uint32_t)eax)) != 0xau)
    {
        goto L_10223470;
    }
    l_18.f_0 = 0x2acu;
    loc_18 = 0x2acu;
    goto L_1022344c;
    return;
}

#undef l_1
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_3
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_SetTargetValuesFor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) MenuPanels_SetTargetValuesFor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
