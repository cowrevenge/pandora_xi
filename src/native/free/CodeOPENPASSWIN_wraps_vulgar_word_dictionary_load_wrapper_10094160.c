/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10094160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper_10094160.h"
#include "CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba240.h"
#include "CharMakeProcess_shared_step_101ba260.h"
#include "vulgar_word_dictionary_load_wrapper_101ba220.h"

void CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = vulgar_word_dictionary_load_wrapper(0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u));
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(1); return;
      }
      iVar1 = (CIwNameMenu_wraps_sqPlayOnlineVulgarCharaEntryTest_wrapper(param_1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = CharMakeProcess_shared_step((pnx_esp - 0x4u), &pnx_callee_ecx);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(iVar1 == 0) & 0xffu)); return;
/* COW_LIFTED END */
}
