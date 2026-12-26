/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper_1019bec0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "word_filter_list_filenames_wrapper_101bced0.h"

void ConfigSoftKeyboardMenu_do_word_filter_list_filenames_wrapper(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_2 == 0xc9) {
        *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(param_3);
;
      }
      else if (param_2 == 0xce) {
        if ((param_3 != 1) && (param_3 != 2)) {
          *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_3);
;
          return;
        }
        iVar1 = word_filter_list_filenames_wrapper((*out_ecx), (pnx_esp - 0x4u), out_eax);
        if (iVar1 < 1) {
          (FsConfig_setConfigValue(206u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
          return;
        }
        *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(param_3);
;
        return;
      }
      return;
/* COW_LIFTED END */
}
