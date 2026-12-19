/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqxfXformTD_Init_1026df20.h"
#include "SqVec_ZeroDwords_10274660.h"

void sqxfXformTD_Init(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10289f70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xc0003u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0x1026dfa0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x1026dfb0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0x1026e060u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (20), (uint8_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x1026e210u));
    *out_eax = arg1 + 0x5cu;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t3 = (SqVec_ZeroDwords(XI_CAST(uint32_t *, arg1 + 0x5cu)), 0u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x1027a710u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x68u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (120), (uint32_t)(0x3f800000u));
    return;
}
