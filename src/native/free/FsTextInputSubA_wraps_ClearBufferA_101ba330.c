/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputSubA_wraps_ClearBufferA_101ba330.h"
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"

void FsTextInputSubA_wraps_ClearBufferA(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10337b2cu));
    xi_st32(self + (4), (uint32_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((TextInputFiles_ClearBufferA((uint32_t)(uintptr_t)(self), 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    TextInputFiles_ClearBufferB((uint32_t)(uintptr_t)(self), t1, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
