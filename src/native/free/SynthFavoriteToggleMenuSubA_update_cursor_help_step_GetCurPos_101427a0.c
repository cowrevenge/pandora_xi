/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101427a0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos_101427a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos(uint32_t pnx_entry, struct o_101427a0_1 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101427b0;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101427c2;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101427c9;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101427d1;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101427e4;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101427f7;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014280c;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014281c;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = YkWndList_GetCurPos((struct o_101f7100_0 *)arg1, (*out_eax), (uintptr_t)arg1, (*out_edx), &reg_ecx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_101427c2;
    }
    eax = t1;
    edx = t2;
E_101427b0:;
    {
        reg_ecx = g_105781f8;
        (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), eax, 1u, &reg_ecx, out_edx));
    }
    *out_esi = in_esi;
    return;
L_101427c2:;
E_101427c2:;
    if (arg1->f_38 == 0)
    {
        edx = arg1->f_38;
        goto L_101427e4;
    }
    edx = arg1->f_38;
E_101427c9:;
    if (((int32_t)eax) >= ((int16_t)arg1->f_20))
    {
        goto L_101427e4;
    }
E_101427d1:;
    if ((((uint32_t)eax * 0x54u) + (uint32_t)edx) != 0u)
    {
        eax = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
        goto L_101427f7;
    }
    eax = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
L_101427e4:;
E_101427e4:;
    {
        reg_ecx = g_105781f8;
        (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 1u, &reg_ecx, out_edx));
    }
    *out_esi = in_esi;
    return;
L_101427f7:;
E_101427f7:;
    t3 = ((struct o_101427a0_v50 *)eax)->f_48;
    *out_eax = t3;
    *out_edx = edx;
    t4 = (XI_AT(-12) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, t3, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t5;
        goto L_1014281c;
    }
    eax = t4;
    edx = t5;
E_1014280c:;
    {
        reg_ecx = g_105781f8;
        (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), eax, 1u, &reg_ecx, out_edx));
    }
    *out_esi = in_esi;
    return;
L_1014281c:;
E_1014281c:;
    t6 = ((struct o_101427a0_v79 *)eax)->f_8;
    {
        reg_ecx = g_105781f8;
        (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), t6, 1u, &reg_ecx, out_edx));
    }
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) SynthFavoriteToggleMenuSubA_update_cursor_help_step_GetCurPos(((a0) == 0x101427b0u ? 1u : (a0) == 0x101427c2u ? 2u : (a0) == 0x101427c9u ? 3u : (a0) == 0x101427d1u ? 4u : (a0) == 0x101427e4u ? 5u : (a0) == 0x101427f7u ? 6u : (a0) == 0x1014280cu ? 7u : (a0) == 0x1014281cu ? 8u : 0u), (struct o_101427a0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
