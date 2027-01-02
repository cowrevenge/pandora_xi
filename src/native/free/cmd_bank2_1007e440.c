/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e440 */
#define XI_TYPED
#include "cmd_bank2_1007e440.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "item_bag_window_open_101dae10.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

void cmd_bank2(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = g_104dfd98;
    *out_edx = in_edx;
    t1 = g_104dfd98;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (menu_roomlist_fn_100f97a0(t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (eax != 0)
    {
        goto L_1007e464;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x23u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    edx = t4;
L_1007e45f:;
    *out_edx = edx;
    {
        *out_eax = param_3;
        return;
    }
L_1007e464:;
    t5 = (XI_AT(-20) item_bag_window_open(0u, 0u, g_10663778, 9u, 0u, 0u, in_cf, in_df, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, (struct o_10165070_v3548 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1007e45f;
    }
    *out_edx = edx;
    {
        *out_eax = -param_3;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_bank2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) cmd_bank2((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
