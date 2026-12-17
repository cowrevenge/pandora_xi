/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022bda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "MenuPanels_SingletonCtor_1022be10.h"
#include "fn_103134c6_103134c6.h"

void XiAtelMess_fn_1022bda0(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x10667a64u)) & 1) == 0) {
        XI_GLOBAL(uint32_t, 0x10667a64u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10667a64u)) | 1);
;
        (MenuPanels_SingletonCtor(275151336u, in_eax, in_edx, 0u, &pnx_callee_eax), 0u);
        fn_103134c6(270712288u, in_eax, in_edx, in_eax, in_ecx, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0x106679e8u); return;
/* COW_LIFTED END */
}
