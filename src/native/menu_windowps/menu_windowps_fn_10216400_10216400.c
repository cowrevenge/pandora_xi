/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_10216400_10216400.h"
#include "operator_delete_10311bf0.h"
#include "sqKBSearchUnInit_103109ce.h"

void menu_windowps_fn_10216400(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (sqKBSearchUnInit(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx)), 0u);
      if ((XI_GLOBAL(uint32_t, 0x1066454cu)) != 0) {
        *out_eax = operator_delete((XI_GLOBAL(uint32_t, 0x1066454cu)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        XI_GLOBAL(uint32_t, 0x1066454cu) = (uint32_t)(0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x10664548u)) != 0) {
        *out_eax = operator_delete((XI_GLOBAL(uint32_t, 0x10664548u)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        XI_GLOBAL(uint32_t, 0x10664548u) = (uint32_t)(0);
;
      }
      if ((XI_GLOBAL(uint32_t, 0x10664540u)) != 0) {
        *out_eax = operator_delete((XI_GLOBAL(uint32_t, 0x10664540u)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        XI_GLOBAL(uint32_t, 0x10664540u) = (uint32_t)(0);
;
      }
      return;
/* COW_LIFTED END */
}
