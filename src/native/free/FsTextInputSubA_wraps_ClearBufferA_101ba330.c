/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputSubA_wraps_ClearBufferA_101ba330.h"
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"

void FsTextInputSubA_wraps_ClearBufferA(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10337b2cu));
    xi_st32(self + (4), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_ClearBufferA((uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    TextInputFiles_ClearBufferB((uint32_t)(uintptr_t)(self), t1, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
