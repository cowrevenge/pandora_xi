/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_inner_step_1010f8b0.h"
#include "Allocator_Generic_10311bfb.h"

void FDtXiInit_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x64u, in_eax, in_edx, &pnx_callee_edx);
    if (t1 == 0u) goto L_1010f8fa;
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x10332e9cu));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(eax + 0x14u));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(eax + 8u));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (98), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (96), (uint16_t)(0u));
    XI_GLOBAL(uint32_t, 0x104e1708u) = (uint32_t)(eax);
;
    return;
L_1010f8fa: ;
    XI_GLOBAL(uint32_t, 0x104e1708u) = (uint32_t)(0u);
;
    return;
}
