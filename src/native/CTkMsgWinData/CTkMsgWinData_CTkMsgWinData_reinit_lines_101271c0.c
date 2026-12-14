/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101271c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "Font_GetCharWidthAt_1011d990.h"

void CTkMsgWinData_CTkMsgWinData_reinit_lines(struct CTkMsgWinData *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CTkMsgWinData_CTkMsgWinData_Init((uint32_t)(uintptr_t)(self)), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    self->field_0x0 = (void *)(uintptr_t)(0u);
;
    self->field_0x4 = (uint32_t)(0u);
;
    self->field_0x8 = (uint32_t)(0u);
;
    self->field_0xc = (void *)(uintptr_t)(0u);
;
    self->field_0x10 = (void *)(uintptr_t)(0u);
;
    self->field_0x64020 = (uint8_t)(0u);
;
    self->field_0x64021 = (uint8_t)(0u);
;
    self->field_0x64022 = (uint8_t)(0u);
;
    self->field_0x64023 = (uint8_t)(0u);
;
    self->field_0x64024 = (uint8_t)(0u);
;
    self->field_0x64025 = (uint8_t)(0u);
;
    self->field_0x64026 = (uint8_t)(0u);
;
    self->field_0x64027 = (uint8_t)(0u);
;
    self->field_0x64028 = (uint8_t)(0u);
;
    self->field_0x64029 = (uint8_t)(0u);
;
    self->field_0x64050 = (uint8_t)(0u);
;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = (Font_GetCharWidthAt(XI_CAST(unsigned char *, 0x1036f120u), 0u, 0u, 0u, 0x1036f120u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    self->field_0x64052 = (uint16_t)((uint16_t)t3);
;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t6 = CTkMsgWinData_MallocLine(XI_CAST(unsigned char *, in_ecx), 0x1036f120u, t3, in_ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    self->field_0x64054 = (uint16_t)((uint16_t)t6);
;
    return;
}
