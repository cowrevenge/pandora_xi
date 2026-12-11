/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqxfXformM_Init_10289f70.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

void SqxfXformM_Init(unsigned char *self, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0xc0001u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0x10289fc0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x10289fd0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x1028a060u));
    xi_st8(XI_PTR(unsigned char *, t1) + (20), (uint8_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0x1028a0c0u));
    arg_0x4 = (uint32_t)(t1 + 0x1cu);
    SqMatrixConnect_SetIdentity((uint32_t)(uintptr_t)(self), t1 + 0x1cu, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
}
