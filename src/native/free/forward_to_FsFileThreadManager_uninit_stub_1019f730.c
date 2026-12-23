/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_FsFileThreadManager_uninit_stub_1019f730.h"
#include "FsFileThreadManager_FsFileThreadManager_uninit_1019f7c0.h"

void forward_to_FsFileThreadManager_uninit_stub(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x103371fcu);
;
    pnx_tail_1019f7c0_1019f730((uint32_t)(uintptr_t)(XI_CAST(struct FsFileThreadManager *, (*out_ecx))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ebx), (uint32_t)(uintptr_t)(&pnx_callee_edx), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
