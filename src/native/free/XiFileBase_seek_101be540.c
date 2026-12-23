/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileBase_seek_101be540.h"
#include "fn_10313d30_10313d30.h"

void XiFileBase_seek(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    if (param_3 == 0) {
        uVar1 = 0;
      }
      else if (param_3 == 1) {
        uVar1 = 1;
      }
      else {
        if (param_3 != 2) {
          *out_eax = (uint32_t)(-1); return;
        }
        uVar1 = 2;
      }
      iVar2 = (fn_10313d30(param_1, param_2, uVar1, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)((-(uint32_t)(iVar2 != 0) & 0xfffffffe) + 1); return;
/* COW_LIFTED END */
}
