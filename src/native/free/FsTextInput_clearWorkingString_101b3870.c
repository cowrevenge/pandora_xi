/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b3870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_clearWorkingString_101b3870.h"
#include "FsTextInput_reset_working_state_101b71a0.h"

void FsTextInput_clearWorkingString(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (62192), (uint32_t)(0));
      pnx_gcall_at(pnx_esp, 0x101b3b50u, 0x7u, (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_1), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (61728), (uint8_t)(0));
      (FsTextInput_reset_working_state(XI_CAST(uint32_t *, 0u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
