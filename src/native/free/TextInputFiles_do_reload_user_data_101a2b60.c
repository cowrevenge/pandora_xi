/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_do_reload_user_data_101a2b60.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

void TextInputFiles_do_reload_user_data(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int8_t)(*(uint8_t *)((char *)(param_1) + 9053u)) == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (FsMacroContainer_FsMacroContainer_reload_user_data(XI_CAST(struct FsMacroContainer *, (*out_ecx)), 0u, 271906736u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uintptr_t)((FsMacroContainer_incrementPage(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 7612u)) / 2), 0x103d3c84u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u));
      *out_eax = (uint32_t)(uintptr_t)((FsMacroContainer_FsMacroContainer_reload_user_data(XI_CAST(struct FsMacroContainer *, (*out_ecx)), (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 7612u)) / 2), 0x103d3c84u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
