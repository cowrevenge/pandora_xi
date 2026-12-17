/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015def0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_1015def0_1015def0.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"

void CTkMenuMng_fn_1015def0(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (84)) != 0) && (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (77)) == '\x02')) {
        CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, param_1), 6u, in_edx, in_edx, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}
