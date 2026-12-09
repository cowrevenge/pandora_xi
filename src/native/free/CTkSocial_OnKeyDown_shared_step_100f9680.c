/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"

void CTkSocial_OnKeyDown_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 == 0) && (param_1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)), (XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      switch(xi_ld32(XI_PTR(unsigned char *, param_1) + (246608))) {
      case 0xe6:
      case 0xe7:
      case 0xe8:
      case 0xea:
      case 0xeb:
      case 0xec:
      case 0xee:
      case 0xef:
      case 0xf0:
      case 0xf1:
        *out_eax = (uint32_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (265281)) != '\0'); return;
      default:
        *out_eax = (uint32_t)(1); return;
      }
/* COW_LIFTED END */
}
