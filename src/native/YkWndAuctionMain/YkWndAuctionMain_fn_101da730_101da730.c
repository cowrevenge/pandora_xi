/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_fn_101da730_101da730.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YmSePlayBeep_10037c50.h"

void YkWndAuctionMain_fn_101da730(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (((XI_GLOBAL(uint32_t, 0x10663428u)) == 0) || (param_2 == 5)) {
        cVar1 = (YkWndAuctionMain_fn_1020a410((XI_GLOBAL(uint32_t, 0x10663428u)), &pnx_callee_eax), 0u);
        if (cVar1 != '\0') {
          (YmSePlayBeep(XI_CAST(unsigned char *, in_ecx), 0u, in_edx, 0u, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
          return;
        }
        ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (68))))(param_3);
      }
      return;
/* COW_LIFTED END */
}
