/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuName_OnDestroyPrimitive_1020b930.h"
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"

void YkWndSearchMenuName_OnDestroyPrimitive(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
        (YkWndSearchMenuName_DisableEdit(param_1, 0u, in_eax, (pnx_esp - 0x8u), &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
