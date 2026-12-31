/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetFormString_10258060.h"

void DmsgText_GetFormString(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 != 0) {
        if ((param_3 != 0) && (param_3 == 1)) {
          switch(param_1) {
          default:
            break;
          case 2:
            goto switchD_102580fc_caseD_2;
          }
        }
        goto switchD_10258079_caseD_1;
      }
      switch(param_3) {
      case 0:
        if (param_1 == 1) {
          *out_eax = (uint32_t)((uint32_t)0x1037ab30u); return;
        }
        break;
      case 2:
        if (param_1 == 1) {
          *out_eax = (uint32_t)((uint32_t)0x1034f7b0u); return;
        }
        break;
      case 3:
        goto switchD_102580b7_switchD;
      case 4:
        if (param_1 != 0) {
    switchD_102580da_caseD_2:
          *out_eax = (uint32_t)((uint32_t)0x10389eb0u); return;
        }
        goto switchD_102580b7_switchD;
      case 5:
        switch(param_1) {
        case 1:
          *out_eax = (uint32_t)((uint32_t)0x10389eb4u); return;
        case 2:
          goto switchD_102580da_caseD_2;
        }
        break;
      case 6:
        if (param_1 != 0) {
          *out_eax = (uint32_t)(0x1034f7b4u); return;
        }
    switchD_102580b7_switchD:
        switch(param_1) {
        case 1:
          *out_eax = (uint32_t)((uint32_t)0x10389ebcu); return;
        case 2:
        case 3:
    switchD_102580fc_caseD_2:
          *out_eax = (uint32_t)(0x1034f7b4u); return;
        }
        break;
      case 7:
        if (param_1 == 1) {
          *out_eax = (uint32_t)((uint32_t)0x10389eb8u); return;
        }
      }
    switchD_10258079_caseD_1:
      *out_eax = (uint32_t)((uint32_t)0x103d3c84u); return;
/* COW_LIFTED END */
}
