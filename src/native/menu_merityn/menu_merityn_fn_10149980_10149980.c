/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149980 */
#define XI_TYPED
#include "menu_merityn_fn_10149980_10149980.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"

uintptr_t menu_merityn_fn_10149980(uintptr_t self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a((struct o_101490c0_0 *)g_10578408, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkPersonaMainSubB_do_wraps_GetCurPos_a((struct o_101490c0_0 *)g_10578408, (*out_edx), &reg_ecx, out_edx);
    t4 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t3;
        edx = t4;
        loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u);
        goto L_101499d2;
    }
    eax = t3;
    edx = t4;
    loc_4 = ((uint32_t)self & 0xffffffu) | (((uint8_t)t3) << 0x18u);
    if (((uint8_t)eax) != 0u)
    {
        goto L_101499c4;
    }
    t5 = ((struct o_10145ca0_0 *)self)->a_0[0].f_8_4;
    *out_edx = edx;
    t6 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t5, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    ((struct o_10145ca0_0 *)self)->a_0[0].f_14_4 = 0u;
    *out_edx = t7;
    return t6;
L_101499c4:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_10145ca0_0 *)self)->a_0[0].f_8_4, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    eax = ((uint32_t)t8 & 0xffffff00u) | (loc_4 >> 0x18u);
    edx = t9;
L_101499d2:;
    if (((uint8_t)eax) == 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t10 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_10145ca0_0 *)self)->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    ((struct o_10145ca0_0 *)self)->a_0[0].f_14_4 = 0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_merityn_fn_10149980(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_merityn_fn_10149980((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
