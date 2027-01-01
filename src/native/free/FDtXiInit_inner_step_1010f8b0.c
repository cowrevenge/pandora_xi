/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_inner_step_1010f8b0.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t FDtXiInit_inner_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = in_edx;
    uint32_t eax;
    uint32_t t1;

    { pnx_callee_eax = reg_eax; reg_edx = in_edx; t1 = Allocator_Generic(0x64u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, &reg_edx); }
    if (t1 == 0u) goto L_1010f8fa;
    eax = t1;
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10332e9cu));
    xi_st8(XI_PTR(unsigned char *, eax + 4u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(eax + 0x14u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(eax + 8u));
    xi_st16(XI_PTR(unsigned char *, eax + 6u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 0x62u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax + 0x60u), (uint16_t)(0u));
    XI_GLOBAL(uint32_t, 0x104e1708u) = (uint32_t)(eax);
    return reg_eax;
L_1010f8fa: ;
    XI_GLOBAL(uint32_t, 0x104e1708u) = (uint32_t)(0u);
    return reg_eax;
}
