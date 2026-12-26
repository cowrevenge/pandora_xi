/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bf20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper_1019bf20.h"
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_1019bec0.h"

void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_wrapper(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(XI_CAST(uint32_t *, (*out_ecx)), param_1, param_2, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
