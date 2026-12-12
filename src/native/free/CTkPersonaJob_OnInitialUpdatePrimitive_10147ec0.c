/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaJob_OnInitialUpdatePrimitive_10147ec0.h"

void CTkPersonaJob_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u)));
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(1u));
    t6 = (t3 & 0xffff0000u) | xi_ld16(self + (28));
    xi_st8(self + (24), (uint8_t)(0u));
    *out_edx = t4;
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t6, 0u);
    t8 = machine_edx;
    *out_edi = t5;
    t9 = ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
    *out_edx = xi_ld32(self + (0));
    t10 = xi_ld32(self + (0));
    t11 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (68))))((uint32_t)(uintptr_t)(self), 0u));
    t12 = machine_edx;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
}
