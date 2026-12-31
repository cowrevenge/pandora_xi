/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101271c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"
#include "CTkMsgWinData_MallocLine_10128680.h"
#include "Font_GetCharWidthAt_1011d990.h"

void CTkMsgWinData_CTkMsgWinData_reinit_lines(struct CTkMsgWinData *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMsgWinData_CTkMsgWinData_Init((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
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
    t3 = Font_GetCharWidthAt(XI_CAST(unsigned char *, (*out_ecx)), 0x1036f120u, (pnx_sp0_src - 0xcu), 0x1036f120u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    self->field_0x64052 = (uint16_t)((uint16_t)t3);
;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = CTkMsgWinData_MallocLine(XI_CAST(unsigned char *, (*out_ecx)), 0x1036f120u, t3, (*out_edx), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    self->field_0x64054 = (uint16_t)((uint16_t)t6);
;
    return;
}
