/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152100 */
#define XI_TYPED
#include "CTkTrade_ShowInvalidTargetMessage_10152100.h"
#include "CTkTrade_AddSystemMessage_10151ad0.h"

void CTkTrade_ShowInvalidTargetMessage(uint32_t pnx_entry, uint32_t *arg1, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            goto E_10152111;
        case 2:
            eax = in_eax;
            goto E_1015211b;
        case 3:
            eax = in_eax;
            goto E_10152129;
        case 4:
            eax = in_eax;
            goto E_1015212d;
        case 5:
            eax = in_eax;
            goto E_10152139;
        case 6:
            eax = in_eax;
            goto E_1015213d;
        case 7:
            eax = in_eax;
            goto E_10152148;
        default:
            break;
    }
    if (g_10480af0.a_0[(int32_t)(*arg1)] == 0)
    {
        goto L_1015213d;
    }
    eax = g_10480af0.a_0[(int32_t)(*arg1)];
E_10152111:;
    t1 = ((struct o_10076ff0_v1707 *)eax)->f_210;
    if (((uint16_t)t1) == 0u)
    {
        goto L_1015212d;
    }
E_1015211b:;
    ((XI_AT(-16) CTkTrade_AddSystemMessage(0u, 0x1cu, (struct o_1000d400_0 *)arg1, (uint32_t)eax + 0x214u, in_df, reg_eax, reg_ebp, reg_edi, reg_esi, (uint32_t)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
E_10152129:;
    return;
L_1015212d:;
E_1015212d:;
    ((XI_AT(-16) CTkTrade_AddSystemMessage(0u, 0x1cu, (struct o_1000d400_0 *)arg1, (uint32_t)eax + 0x7cu, in_df, reg_eax, reg_ebp, reg_edi, reg_esi, (uint32_t)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
E_10152139:;
    return;
L_1015213d:;
E_1015213d:;
    ((XI_AT(-16) CTkTrade_AddSystemMessage(0u, 0x1cu, (struct o_1000d400_0 *)arg1, 0u, in_df, reg_eax, reg_ebp, reg_edi, reg_esi, (uint32_t)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
E_10152148:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_ShowInvalidTargetMessage(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) CTkTrade_ShowInvalidTargetMessage(((a0) == 0x10152111u ? 1u : (a0) == 0x1015211bu ? 2u : (a0) == 0x10152129u ? 3u : (a0) == 0x1015212du ? 4u : (a0) == 0x10152139u ? 5u : (a0) == 0x1015213du ? 6u : (a0) == 0x10152148u ? 7u : 0u), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6)))
