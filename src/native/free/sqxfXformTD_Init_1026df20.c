/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_Init_1026df20.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqxfXformM_Init_10289f70.h"

void sqxfXformTD_Init(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqxfXformM_Init(XI_CAST(unsigned char *, (*out_ecx)), arg1, (pnx_sp0_src - 0xcu), arg1), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xc0003u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0x1026dfa0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x1026dfb0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0x1026e060u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (20), (uint8_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x1026e210u));
    *out_eax = arg1 + 0x5cu;
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (SqVec_ZeroDwords(XI_CAST(uint32_t *, arg1 + 0x5cu)), 0u);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x1027a710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x68u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(0x3f800000u));
    return;
}
