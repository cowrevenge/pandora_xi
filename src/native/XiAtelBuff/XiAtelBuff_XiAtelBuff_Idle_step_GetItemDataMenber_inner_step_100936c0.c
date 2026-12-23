/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100936c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_100936c0.h"
#include "Acter_ResolveEntryNames_shared_step_100935c0.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a_10093460.h"

void XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(struct XiAtelBuff *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (in_eax & 0xffffff00u) | (self->field_0x213);
    t2 = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (self->field_0x212);
    *out_eax = t1;
    *out_ecx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x214u), t2, t1, arg1, 0x20u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    t4 = (*out_ecx);
    t5 = (t3 & 0xffffff00u) | (self->field_0x213);
    t6 = (t4 & 0xffffff00u) | (self->field_0x212);
    pnx_esp = pnx_sp0_src - 0x8u;
    (Acter_ResolveEntryNames_shared_step((uint32_t)(uintptr_t)(self + 0x235u), t6, t5, arg1, 0x18u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    self->field_0x234 = (uint8_t)(0u);
;
    return;
}
