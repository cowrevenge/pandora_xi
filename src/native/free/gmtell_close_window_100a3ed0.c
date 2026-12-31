/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gmtell_close_window_100a3ed0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void gmtell_close_window(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10487f14u));
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10487f14u)) != 0) {
        (CTkMenuMng_DestroyGMTellWindow((pnx_sp0_src - 0xcu), &pnx_callee_ecx), 0u);
        XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(0);
;
        xi_st32(XI_PTR(unsigned char *, 0x10485bb4u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10487f10u)) * 0x140)), (uint32_t)(0));
      }
      XI_GLOBAL(uint32_t, 0x10487f0cu) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
