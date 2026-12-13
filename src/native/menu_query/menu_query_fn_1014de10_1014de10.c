/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014de10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014de10_1014de10.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void menu_query_fn_1014de10(struct menu_query *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10129ca0u)(0x99u);
    t2 = machine_edx;
    t3 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x138 = (uint32_t)(t1);
;
    *out_ebx = 0u;
    *out_edx = t2;
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t3), 1u, 0u, in_edi, machine_edx, in_esi, in_fswx, t1, in_edi, machine_edx, in_esi, 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(self) + 0x540u);
    t6 = machine_edx;
    t7 = ((uint32_t (*)(void))(uintptr_t)0x1014e300u)();
    t8 = machine_edx;
    t9 = (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), 0u, 0xffffffffu, 0u, ((uint32_t)(uintptr_t)self->field_0x8), t8, t8, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (133), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = t10;
    return;
}
