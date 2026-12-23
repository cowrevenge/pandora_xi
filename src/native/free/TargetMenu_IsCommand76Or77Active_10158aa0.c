/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IsCommand76Or77Active_10158aa0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"

void TargetMenu_IsCommand76Or77Active(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0x76, 4, (*out_edx), (pnx_esp - 0x14u), 0x76, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 == '\0') {
        cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0x77, 4, (*out_edx), (pnx_esp - 0x14u), 0x77, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(0); return;
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
