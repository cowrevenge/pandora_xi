/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019df20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_do_set_master_volume_and_reset_wrapper_1019df20.h"
#include "FsKeyboardConfigMenu_do_set_master_volume_and_reset_1019de50.h"

void FsKeyboardConfigMenu_do_set_master_volume_and_reset_wrapper(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsKeyboardConfigMenu_do_set_master_volume_and_reset(XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, param_2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
