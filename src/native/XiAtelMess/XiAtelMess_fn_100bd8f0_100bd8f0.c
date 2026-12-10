/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_fn_100bd8f0_100bd8f0.h"
#include "XiAtelMess_fn_100e8df0_100e8df0.h"

void XiAtelMess_fn_100bd8f0(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (XiAtelMess_fn_100e8df0(in_eax, &pnx_callee_eax), 0u);
      if ((iVar1 == 0) || (iVar2 = iVar1 + 2, (int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1) + (2)) == '\0')) {
        iVar2 = 0;
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
