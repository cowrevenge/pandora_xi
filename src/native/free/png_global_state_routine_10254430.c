/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_global_state_routine_10254430.h"
#include "operator_delete_10311bf0.h"

void png_global_state_routine(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1066942cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x1066942cu)) != 0) {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066942cu))) + (-1));
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          operator_delete((XI_GLOBAL(uint32_t, 0x1066942cu)) + -1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        }
        else {
          xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066942cu))) + (-1), (uint8_t)(cVar1 + -1));
        }
      }
      XI_GLOBAL(uint32_t, 0x1066942cu) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10669430u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10669434u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
