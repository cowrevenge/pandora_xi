/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206ea0 */
#define XI_TYPED
#include "YkWndPlant3_OnKeyDown_10206ea0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "system_message_decode_and_put_100a1860.h"

uintptr_t YkWndPlant3_OnKeyDown(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10206ea8;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_10206ee9;
        default:
            break;
    }
    if (((uint8_t)arg2) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
    E_10206ea8:;
        *out_edx = arg1;
        XI_CALL_AT(0, (uintptr_t)((struct o_101d3bf0_t3 *)((struct o_10206cd0_v15 *)g_10664428)->f_0)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_10664428, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t1 = (*out_edx);
        *out_eax = g_10664428;
        t2 = g_10664428;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t2, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (uint32_t)((int16_t)((struct o_10206cd0_v15 *)g_10664428)->f_8);
        t5 = g_10663740;
        t6 = (XI_AT(-12) YkWndList_SetCurPos(t5, t4, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, t4, reg_esi, 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_edx = t8;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XI_AT(-8) system_message_decode_and_put(0u, 0x4cu, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_10206ee9:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPlant3_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndPlant3_OnKeyDown(((a0) == 0x10206ea8u ? 1u : (a0) == 0x10206ee9u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
