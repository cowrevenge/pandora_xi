/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014de10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_query_fn_1014de10_1014de10.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMsgWinData_fn_10129ca0_10129ca0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "menu_query_fn_1014e300_1014e300.h"

uintptr_t menu_query_fn_1014de10(struct o_1014de10_0 *self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_1014de10_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->a_0[0].f_30_2 = (uint16_t)0u;
    self->a_0[0].f_32_2 = (uint16_t)0u;
    self->f_548 = (uint16_t)0u;
    t1 = CTkMsgWinData_fn_10129ca0((uintptr_t)((void *)(*out_ecx)), reg_eax, in_edx, 0x99u, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = *(struct o_1014de10_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    self->a_0[2].f_10_4 = t1;
    *out_ebx = 0u;
    *out_edx = t2;
    (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)t3, 0u, 0u, in_df, t1, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(*(struct o_1014de10_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), reg_edi, reg_esi, (uintptr_t)(&self->p_540), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    t7 = (XI_AT(-12) menu_query_fn_1014e300((struct o_1014e300_0 *)self, reg_edi, t6, reg_esi, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    t9 = (XI_AT(-20) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)(*(struct o_1014de10_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0xffffffffu, t8, &pnx_callee_eax, out_ecx, out_edx));
    t10 = (*out_edx);
    (*(struct o_1014de10_t3 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_85 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_edx = t10;
    return t9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014de10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a13) menu_query_fn_1014de10((struct o_1014de10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
