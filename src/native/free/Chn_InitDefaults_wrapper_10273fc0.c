/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_InitDefaults_wrapper_10273fc0.h"
#include "Chn_InitDefaults_1027e080.h"

void Chn_InitDefaults_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
    *out_eax = arg1 + 8u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (Chn_InitDefaults(arg1 + 8u, (pnx_esp - 0x8u), arg1 + 8u), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    (Chn_InitDefaults(arg1 + 0x70u, (pnx_esp - 0x8u), arg1 + 0x70u), 0u);
    return;
}
