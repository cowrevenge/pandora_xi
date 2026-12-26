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
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    self->field_0x30 = (uint16_t)(0u);
;
    self->field_0x32 = (uint16_t)(0u);
;
    self->field_0x548 = (uint16_t)(0u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMsgWinData_fn_10129ca0(XI_CAST(struct CTkMsgWinData *, (*out_ecx)), 0x99u, in_edx, (pnx_esp - 0x8u), 0x99u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    t3 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x138 = (uint32_t)(t1);
;
    *out_ebx = 0u;
    *out_edx = t2;
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t3), 1u, 0u, in_df, t1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x540u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x540u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    t7 = (menu_query_fn_1014e300(XI_PTRP(struct menu_query *, self), 0u, t6, 0u, (pnx_esp - 0x4u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    t9 = (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), 0u, 0xffffffffu, t8, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t10 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (133), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = t10;
    return t9;
    return 0u;
}
