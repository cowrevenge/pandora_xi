/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"

void forward_to_CDx_PushRenderTarget_stub(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    pnx_tail_10009e20_1006a060((uint32_t)(uintptr_t)(XI_CAST(struct KO_MapLocation *, in_ecx)), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
