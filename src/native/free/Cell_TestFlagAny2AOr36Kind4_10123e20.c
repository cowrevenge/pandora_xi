/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_TestFlagAny2AOr36Kind4_10123e20.h"
#include "FsKeyboard_is_plain_key_down_10123380.h"

void Cell_TestFlagAny2AOr36Kind4(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = FsKeyboard_is_plain_key_down(42u, 4u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx);
      if (cVar1 == '\0') {
        cVar1 = FsKeyboard_is_plain_key_down(54u, 4u, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
