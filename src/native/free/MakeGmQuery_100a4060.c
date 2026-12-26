/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MakeGmQuery_100a4060.h"
#include "CTkMenuMng_CreateGMTellWindow_1015eac0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void MakeGmQuery(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10487f14u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10487f14u)) != 0) {
        (CTkMenuMng_DestroyGMTellWindow((pnx_esp - 0x8u), &pnx_callee_ecx), 0u);
        XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(0);
;
      }
      XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(CTkMenuMng_CreateGMTellWindow(XI_CAST(unsigned char *, 274864184u), (XI_GLOBAL(uint32_t, 0x10487f14u)), 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x4u), out_eax, out_edx));
;
      XI_GLOBAL(uint32_t, 0x10487f0cu) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}
