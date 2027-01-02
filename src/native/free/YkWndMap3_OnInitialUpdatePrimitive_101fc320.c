/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc320 */
#define XI_TYPED
#include "YkWndMap3_OnInitialUpdatePrimitive_101fc320.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndMapList_fn_101fbd30_101fbd30.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t YkWndMap3_OnInitialUpdatePrimitive(uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_n22472 **t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    struct o_101fc320_v10 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = 2u;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22472 **)pnx_callee_eax));
    t2 = (*t1)->f_74;
    ((struct o_101fc320_0 *)self)->a_18[0] = t2;
    t3 = (*t1)->f_8c;
    ((struct o_101fc320_0 *)self)->f_1c = t3;
    if (g_1066388c == 0)
    {
        eax = g_1066388c;
        edx = t2;
    }
    else
    {
        eax = g_1066388c;
        l_1c.f_0 = (uintptr_t)(&l_10);
        t4 = ((struct o_101fc320_0 *)self)->f_8;
        l_10 = (uint16_t)0u;
        l_e = (uint16_t)0u;
        l_c = (uint16_t)0u;
        l_a = (uint16_t)0u;
        *out_edx = (uintptr_t)(&l_10);
        (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t4, reg_edi, (*out_esi), (uintptr_t)(&l_10), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t5 = (*out_edx);
        l_1c.f_0 = (uintptr_t)(&l_4);
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_ebx = 0u;
        (XI_AT(-36) YkWndMapList_fn_101fbd30((struct o_101fbd30_0 *)g_1066388c, &l_8, (struct o_10004ed0_0 *)(&l_4)));
        t6 = l_4;
        l_1c.f_0 = t6;
        t7 = (l_8.f_0 + ((uint32_t)((int16_t)l_10))) - ((uint32_t)((int16_t)l_c));
        l_20.f_0 = t7;
        (XI_AT(-36) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)((struct o_101fc320_0 *)self)->f_8, t7, t6, t7, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (((struct o_1007d2c0_v32 *)g_10663888)->a_6e8[(int32_t)((uint32_t)((struct o_10123060_v9 *)g_1066388c)->f_14)].f_0 != 0u)
        {
            eax = g_10663888;
            edx = (uint32_t)((struct o_10123060_v9 *)g_1066388c)->f_14 * 0xbu;
        }
        else
        {
            eax = g_10663888;
            edx = (uint32_t)((struct o_10123060_v9 *)g_1066388c)->f_14 * 0xbu;
            l_1c.f_0 = 1u;
            l_20.f_0 = 5u;
            *out_eax = eax;
            *out_edx = edx;
            t8 = (XI_AT(-36) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_101fc320_0 *)self)->f_8, 5u, 1u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = 2u;
    *out_edx = edx;
    (XI_AT(-36) CTkMenuCtrlData_DisableDrawButton((void *)((struct o_101fc320_0 *)self)->f_8, 2u, 0u, (*out_edx), out_edx));
    t10 = (*out_edx);
    if (g_10663888 == 0)
    {
        eax = g_10663888;
        edx = t10;
    }
    else
    {
        eax = g_10663888;
        edx = t10;
        if (((struct o_1007d2c0_v32 *)eax)->a_0[1].f_76_1 == 0u)
        {
            ((struct o_101fc320_0 *)self)->f_8->f_30 = (uint8_t)(((struct o_101fc320_0 *)self)->f_8->f_30 & 0xfbu);
        }
    }
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMap3_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndMap3_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
