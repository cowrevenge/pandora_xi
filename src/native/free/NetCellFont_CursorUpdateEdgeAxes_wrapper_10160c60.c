/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160c60 */
#define XI_TYPED
#include "NetCellFont_CursorUpdateEdgeAxes_wrapper_10160c60.h"
#include "CTkMouse_CTkMouse_do_SetCursorShape_10124eb0.h"
#include "CTkMouse_fn_10124bc0_10124bc0.h"

uintptr_t NetCellFont_CursorUpdateEdgeAxes_wrapper(uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct x_menu_lnowin *)(*out_eax));
        t1 = ((XI_AT(-4) CTkMouse_fn_10124bc0(0u, (struct o_10124bc0_1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, (struct o_10124bc0_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        return ((XI_AT(0) CTkMouse_CTkMouse_do_SetCursorShape(0u, (struct o_10124eb0_1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), in_df, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, (struct o_10124eb0_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_CursorUpdateEdgeAxes_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) NetCellFont_CursorUpdateEdgeAxes_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
