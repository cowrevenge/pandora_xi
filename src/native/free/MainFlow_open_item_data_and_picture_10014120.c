/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014120 */
#define XI_TYPED
#include "MainFlow_open_item_data_and_picture_10014120.h"
#include "Acter_ResetGlobals_10093720.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "item_data_files_open_10010370.h"
#include "menu_keytops3_fn_10239480_10239480.h"

void MainFlow_open_item_data_and_picture(uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) item_data_files_open((*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = menu_keytops3_fn_10239480((struct o_10239480_0 *)(*((struct o_10237730_v133 **)&g_10668c78.a_0[0].p_360)), 2u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103502e8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = g_1045666c;
    t8 = (KO_MapLocation_fn_10009640((struct o_10009640_0 *)t7, 3u, 0x80000000u, 0x3f800000u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-4) Acter_ResetGlobals(0u, 0u, reg_ebx, reg_edi, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx));
    }
    eax = t11;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | (((uint8_t)((uint32_t)eax)) != 0u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_open_item_data_and_picture(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) MainFlow_open_item_data_and_picture((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
