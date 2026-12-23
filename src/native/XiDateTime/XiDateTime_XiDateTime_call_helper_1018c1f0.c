/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_XiDateTime_call_helper_1018c1f0.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"

void XiDateTime_XiDateTime_call_helper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = XiDateTime_GetTotalDays(XI_CAST(unsigned char *, (*out_ecx)));
      (XiDateTime_XiDateTime_split_game_time(XI_CAST(struct XiDateTime *, 275106588u), uVar1, (pnx_esp - 0x8u)), 0u);
      return;
/* COW_LIFTED END */
}
