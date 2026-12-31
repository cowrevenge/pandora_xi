/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinCluster_Init_102af590.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqdfShape_InitCallbacks_102af190.h"

void sqinCluster_Init(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqdfShape_InitCallbacks(arg1 + 0x1cu, (pnx_sp0_src - 0xcu), arg1 + 0x1cu), 0u);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x4u;
    (SqMatrixConnect_SetIdentity(arg1 + 0x5cu, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(XI_PTR(unsigned char *, arg1) + (156), (uint32_t)(0u));
    return;
}
