/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_InitDefaults_wrapper_10273fc0.h"
#include "Chn_InitDefaults_1027e080.h"

void Chn_InitDefaults_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
    *out_eax = arg1 + 8u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (Chn_InitDefaults(arg1 + 8u, arg1 + 8u), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (Chn_InitDefaults(arg1 + 0x70u, arg1 + 0x70u), 0u);
    return;
}
