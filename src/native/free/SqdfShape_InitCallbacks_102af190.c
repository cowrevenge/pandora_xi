/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqdfShape_InitCallbacks_102af190.h"
#include "SqVec_ZeroDwords_10274660.h"

void SqdfShape_InitCallbacks(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0x30008u));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0x102af2b0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(0x102af2c0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (16), (uint32_t)(0x102af300u));
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (56), (uint32_t)(0u));
    arg_0x4 = (uint32_t)(t1 + 0x28u);
    SqVec_ZeroDwords(XI_CAST(uint32_t *, 0u)); return;
    return;
}
