/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboard_do_is_plain_key_down_wrapper_10123520.h"
#include "FsKeyboard_is_plain_key_down_wrapper_101235b0.h"
#include "FsKeyboard_is_plain_key_down_wrapper_a_10123570.h"
#include "getKeyboardDirHMap_shared_step_b_10121530.h"
#include "getKeyboardDirHMap_shared_step_c_10121200.h"

void FsKeyboard_do_is_plain_key_down_wrapper(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (getKeyboardDirHMap_shared_step_c(param_1, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        cVar1 = (getKeyboardDirHMap_shared_step_b(in_esi, &pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          cVar1 = (FsKeyboard_is_plain_key_down_wrapper(4u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          if (cVar1 == '\0') {
            cVar1 = (FsKeyboard_is_plain_key_down_wrapper_a(4u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if (cVar1 == '\0') {
              *out_eax = (uint32_t)(0); return;
            }
          }
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
