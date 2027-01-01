/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b800 */
#define XI_TYPED
#include "menu_fp_info_OnCalc_1014b800.h"
#include "CTkMenuMng_fn_10161740_10161740.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "menu_do_GetCurPos_1014b900.h"

uintptr_t menu_fp_info_OnCalc(uint32_t pnx_entry, struct o_1012c0f0_2 *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014b810;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014b81f;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014b84a;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014b855;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (menu_do_GetCurPos((struct o_1014b900_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t2;
        goto L_1014b855;
    }
    edx = t2;
    esi = t1;
E_1014b810:;
    t3 = g_106636a0;
    ((struct o_10142170_v36 *)t3)->f_2a_2 = (uint16_t)0xcu;
    if (((int32_t)esi) <= 0)
    {
        eax = t3;
        goto L_1014b84a;
    }
    eax = t3;
E_1014b81f:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-12) CTkMenuMng_fn_10161740(g_10578448, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), esi, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    (XI_AT(-12) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)g_106636a0, t4, out_edx));
    t6 = (*out_edx);
    t7 = g_106636a0;
    ((struct o_10142170_v36 *)t7)->f_38 = esi;
    ((struct o_10142170_v36 *)t7)->f_30 = (uintptr_t)c_1014b8c0;
    *out_esi = in_esi;
    *out_edx = t6;
    return t7;
L_1014b84a:;
E_1014b84a:;
    *out_edx = edx;
    t8 = (uint32_t)YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
    t9 = (uint32_t)(*out_edx);
    eax = t8;
    edx = t9;
L_1014b855:;
E_1014b855:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fp_info_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_fp_info_OnCalc(((a0) == 0x1014b810u ? 1u : (a0) == 0x1014b81fu ? 2u : (a0) == 0x1014b84au ? 3u : (a0) == 0x1014b855u ? 4u : 0u), (struct o_1012c0f0_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
