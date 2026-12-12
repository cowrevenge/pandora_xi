/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100936c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_100936c0.h"

void XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(struct XiAtelBuff *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (in_eax & 0xffffff00u) | (self->field_0x213);
    t2 = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (self->field_0x212);
    *out_eax = t1;
    *out_ecx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10093460u)((uint32_t)(uintptr_t)(self) + 0x214u, t2, t1, arg1, 0x20u);
    t4 = in_ecx;
    t5 = (t3 & 0xffffff00u) | (self->field_0x213);
    t6 = (t4 & 0xffffff00u) | (self->field_0x212);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100935c0u)((uint32_t)(uintptr_t)(self + 0x235u), t6, t5, arg1, 0x18u);
    self->field_0x234 = (uint8_t)(0u);
;
    return;
}
