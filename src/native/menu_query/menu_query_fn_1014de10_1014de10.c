/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014de10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014de10_1014de10.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMsgWinData_fn_10129ca0_10129ca0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "menu_query_fn_1014e300_1014e300.h"

uint32_t menu_query_fn_1014de10(struct menu_query *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x548u), (uint16_t)(0u));
    t1 = CTkMsgWinData_fn_10129ca0(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), reg_eax, in_edx, (pnx_sp0_src - 0x10u), 0x99u, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u), (uint32_t)(t1));
    *out_ebx = 0u;
    *out_edx = t2;
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t3), 0u, 0u, in_df, t1, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self) + 0x540u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    t7 = menu_query_fn_1014e300(XI_CAST(struct menu_query *, (uint32_t)(uintptr_t)(self)), reg_edi, t6, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    t9 = NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0xffffffffu, t8, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x85u), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = t10;
    return t9;
}
