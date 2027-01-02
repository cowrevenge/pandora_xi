/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dad90 */
#define XI_TYPED
#include "menu_do_IsRent_101dad90.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t menu_do_IsRent(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_101dad9f;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            goto E_101dadbf;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101dadbf;
    }
    edx = t2;
E_101dad9f:;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, arg1, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (uint32_t)(XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 5u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_101dadbf:;
E_101dadbf:;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_IsRent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) menu_do_IsRent(((a0) == 0x101dad9fu ? 1u : (a0) == 0x101dadbfu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
