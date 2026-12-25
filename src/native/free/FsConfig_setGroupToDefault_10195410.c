/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_setGroupToDefault_10195410.h"
#include "FsConfig_FsConfig_apply_chat_filter_values_10196260.h"
#include "FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue_10196090.h"
#include "FsConfig_reset_keyboard_group_10196210.h"

void FsConfig_setGroupToDefault(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == 1) {
        (FsConfig_FsConfig_setGroupToDefault_step_SetChatFilterValue(XI_CAST(uint32_t *, (*out_ecx)), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (uint32_t)(1); return;
      }
      if (param_1 == 2) {
        (FsConfig_reset_keyboard_group(XI_CAST(uint32_t *, (*out_ecx)), param_1, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (uint32_t)(1); return;
      }
      if (param_1 == 3) {
        (FsConfig_FsConfig_apply_chat_filter_values(XI_CAST(struct FsConfig *, (*out_ecx)), 1u, param_1, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0xffffffff); return;
/* COW_LIFTED END */
}
