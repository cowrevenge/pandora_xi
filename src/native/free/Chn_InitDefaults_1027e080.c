/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_InitDefaults_1027e080.h"
#include "SqcoConnector_Init_1028d710.h"

void Chn_InitDefaults(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x3eaaaaabu));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (96), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (100), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(t1 + 0x20u);
    SqcoConnector_Init(XI_CAST(uint32_t *, 0u)); return;
    return;
}
