/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvNaraku_100e8900.h"
#include "PosList_shared_step_101777a0.h"

void RecvNaraku(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (PosList_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 0u, (pnx_esp - 0x4u), &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
