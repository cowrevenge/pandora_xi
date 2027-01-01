/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_free_buffers_wrapper_10231c20.h"
#include "KaListBox_free_buffers_10221a30.h"

void KaListBox_free_buffers_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    (KaListBox_free_buffers(XI_CAST(unsigned char *, param_1), in_edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(0x10231c40u));
    *out_esi = in_esi;
    return;
}
