/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100745b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ResourceIter_call_helper_indirect_100745b0.h"
#include "XiSkeletonActor_fn_100743d0_100743d0.h"

void ResourceIter_call_helper_indirect(uint32_t param_1, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiSkeletonActor_fn_100743d0(0u, XI_CAST(struct XiSkeletonActor *, 0u), param_1, in_ebx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (20))); return;
/* COW_LIFTED END */
}
