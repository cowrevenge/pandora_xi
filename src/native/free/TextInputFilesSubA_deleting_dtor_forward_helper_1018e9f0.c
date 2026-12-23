/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e9f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFilesSubA_deleting_dtor_forward_helper_1018e9f0.h"
#include "TextInputFilesSubA_do_setBlockMode_1018eaa0.h"

void TextInputFilesSubA_deleting_dtor_forward_helper(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x103368c8u);
;
    pnx_tail_1018eaa0_1018e9f0((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
