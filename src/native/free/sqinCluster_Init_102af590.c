/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinCluster_Init_102af590.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqdfShape_InitCallbacks_102af190.h"

void sqinCluster_Init(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x150002u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0x102af5f0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x102af600u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0x102af650u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (20), (uint8_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x102af920u));
    *out_eax = arg1 + 0x1cu;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102af190u)(arg1 + 0x1cu);
    t2 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (SqMatrixConnect_SetIdentity(arg1 + 0x5cu, 0u, 0u, 0u), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (156), (uint32_t)(0u));
    return;
}
