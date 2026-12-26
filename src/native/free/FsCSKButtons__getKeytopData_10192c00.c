/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10192c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons__getKeytopData_10192c00.h"

void FsCSKButtons__getKeytopData(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 0xe:
        break;
      case 0xf:
        if (param_2 == 0) {
          *out_eax = (uint32_t)(0x10378644u); return;
        }
        *out_eax = (uint32_t)(0x10378670u); return;
      case 0x10:
        if (param_2 == 0) {
          *out_eax = (uint32_t)(0x1037869cu); return;
        }
        *out_eax = (uint32_t)(0x103786c8u); return;
      default:
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      case 0x20:
        *out_eax = (uint32_t)(0x10379448u); return;
      case 0x21:
        *out_eax = (uint32_t)(0x10379658u); return;
      case 0x22:
        *out_eax = (uint32_t)(0x10379238u); return;
      }
      if (param_2 == 0) {
        *out_eax = (uint32_t)(0x103785ecu); return;
      }
      *out_eax = (uint32_t)(0x10378618u); return;
/* COW_LIFTED END */
}
