/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_fn_100a8cf0_100a8cf0.h"

void XiControlActor_fn_100a8cf0(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 3:
      case 0xe:
      case 0xf:
        *out_eax = (uint32_t)(0xd48); return;
      case 4:
      case 8:
        *out_eax = (uint32_t)(0xaf0); return;
      case 5:
      case 9:
        *out_eax = (uint32_t)(0x1330); return;
      case 6:
      case 10:
        *out_eax = (uint32_t)(0x113c); return;
      case 7:
      case 0xb:
        *out_eax = (uint32_t)(0xf3c); return;
      default:
        *out_eax = (uint32_t)(0); return;
      case 0xd:
        *out_eax = (uint32_t)(0xc0ef); return;
      }
/* COW_LIFTED END */
}
