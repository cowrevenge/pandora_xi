/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101229f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_c_101229f0.h"
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_shared_step_101220a0.h"
#include "getKeyboardDirHMap_shared_step_b_10121530.h"
#include "getKeyboardDirHMap_shared_step_c_10121200.h"

void getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_c(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (getKeyboardDirHMap_shared_step_c(4u, &pnx_callee_eax), 0u);
      if (cVar1 != '\0') {
        cVar1 = (getKeyboardDirHMap_shared_step_b(4u, &pnx_callee_eax), 0u);
        if (cVar1 != '\0') {
          cVar1 = getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_shared_step(param_1);
          if (cVar1 != '\0') {
            *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
          }
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
