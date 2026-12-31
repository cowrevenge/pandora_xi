/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_inner_step_1010f8b0.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t FDtXiInit_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x64u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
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
    return (uint32_t)(eax);
L_1010f8fa: ;
    XI_GLOBAL(uint32_t, 0x104e1708u) = (uint32_t)(0u);
;
    return (uint32_t)(eax);
}
