/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4a50 */
#define XI_TYPED
#include "MogLayout4Menu_menu_rmlo_a_101f4a50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Open_101f23a0.h"

uintptr_t MogLayout4Menu_menu_rmlo_a(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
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
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101f4a58;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101f4a95;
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
    E_101f4a58:;
        *out_edx = arg1;
        XI_CALL_AT(0, (uintptr_t)((struct o_101f4a00_v16 *)g_10663790)->f_0->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_10663790, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t1 = (*out_edx);
        *out_eax = g_10663790;
        *out_edx = t1;
        t2 = g_10663790;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, t2, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        g_10663788->f_14 = 0x3eu;
        *out_edx = t4;
        t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ecbc), reg_esi, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
E_101f4a95:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout4Menu_menu_rmlo_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) MogLayout4Menu_menu_rmlo_a(((a0) == 0x101f4a58u ? 1u : (a0) == 0x101f4a95u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
