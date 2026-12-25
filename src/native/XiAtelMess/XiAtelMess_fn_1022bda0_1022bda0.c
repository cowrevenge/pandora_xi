/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022bda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "MenuPanels_SingletonCtor_1022be10.h"
#include "fn_103134c6_103134c6.h"

void XiAtelMess_fn_1022bda0(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x10667a64u)) & 1) == 0) {
        XI_GLOBAL(uint32_t, 0x10667a64u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10667a64u)) | 1);
;
        *out_eax = (MenuPanels_SingletonCtor(275151336u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = fn_103134c6(270712288u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0x106679e8u); return;
/* COW_LIFTED END */
}
