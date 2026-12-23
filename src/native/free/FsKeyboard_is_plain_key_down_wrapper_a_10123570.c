/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboard_is_plain_key_down_wrapper_a_10123570.h"
#include "FsKeyboard_is_plain_key_down_10123380.h"

void FsKeyboard_is_plain_key_down_wrapper_a(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = FsKeyboard_is_plain_key_down(0x1d, param_1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx);
      if (cVar1 == '\0') {
        cVar1 = FsKeyboard_is_plain_key_down(157u, in_esi, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx);
        if (cVar1 == '\0') {
          cVar1 = FsKeyboard_is_plain_key_down(29u, in_esi, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx);
          if (cVar1 == '\0') {
            *out_eax = (uint32_t)(0); return;
          }
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
