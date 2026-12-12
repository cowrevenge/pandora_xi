/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_Show_101fb970.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndTrack_Show(uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(uint32_t))(uintptr_t)0x1015e530u)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663894u))) + (8)));
      (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663894u))) + (8)), 0, 0u, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
