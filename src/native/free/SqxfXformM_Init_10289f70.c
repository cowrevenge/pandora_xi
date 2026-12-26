/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqxfXformM_Init_10289f70.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void SqxfXformM_Init(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t t1;
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0xc0001u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0x10289fc0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x10289fd0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x1028a060u));
    xi_st8(XI_PTR(unsigned char *, t1) + (20), (uint8_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0x1028a0c0u));
    arg_0x4 = (uint32_t)(t1 + 0x1cu);
    SqMatrixConnect_SetIdentity((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx); return;
    return;
}
