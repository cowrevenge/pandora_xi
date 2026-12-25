/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic__getSelectPage_10191560.h"
#include "FsCSKLogic_debug_printf_10191510.h"

void FsCSKLogic__getSelectPage(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_1) {
      case 1:
        break;
      case 2:
        *out_eax = (uint32_t)(2); return;
      case 3:
        *out_eax = (uint32_t)(3); return;
      case 4:
        *out_eax = (uint32_t)(4); return;
      case 5:
        *out_eax = (uint32_t)(5); return;
      case 6:
        *out_eax = (uint32_t)(6); return;
      case 7:
        *out_eax = (uint32_t)(7); return;
      case 8:
        *out_eax = (uint32_t)(8); return;
      case 9:
        *out_eax = (uint32_t)(9); return;
      case 10:
        *out_eax = (uint32_t)(10); return;
      case 0xb:
        *out_eax = (uint32_t)(0xb); return;
      case 0xc:
        *out_eax = (uint32_t)(0xc); return;
      case 0xd:
        *out_eax = (uint32_t)(param_2); return;
      default:
        (FsCSKLogic_debug_printf(272079180u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
