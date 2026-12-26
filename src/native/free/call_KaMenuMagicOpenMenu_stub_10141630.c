/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_KaMenuMagicOpenMenu_stub_10141630.h"
#include "KaMenuMagicOpenMenu_1022b220.h"

void call_KaMenuMagicOpenMenu_stub(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (KaMenuMagicOpenMenu(0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x10u)), 0u);
      return;
/* COW_LIFTED END */
}
