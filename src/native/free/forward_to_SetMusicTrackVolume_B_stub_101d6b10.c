/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_SetMusicTrackVolume_B_stub_101d6b10.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkWndList_SetItem_wrapper_101d68e0.h"

void forward_to_SetMusicTrackVolume_B_stub(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkWndList_SetItem_wrapper(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (*out_edx), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    pnx_tail_10037bf0_101d6b10((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(&pnx_callee_st), (uint32_t)(uintptr_t)(&pnx_callee_top), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
