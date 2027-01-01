/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_isInputLineOn_101b5330.h"
#include "FsCandidateItem_copy_from_101b45c0.h"
#include "FsCandidateItem_set_base_vtable_101b45b0.h"

void FsTextInput_isInputLineOn(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    FsCandidateItem_copy_from(XI_CAST(unsigned char *, self + 0xf0e8u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4)))); t1 = 0u;
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    FsCandidateItem_set_base_vtable(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t3 = (*out_edx);
    edx = t3;
    *out_edx = edx;
    { *out_eax = 1u; return; }
}
