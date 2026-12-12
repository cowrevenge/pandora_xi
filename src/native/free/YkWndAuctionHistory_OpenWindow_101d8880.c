/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionHistory_OpenWindow_101d8880.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndAuctionHistory_OpenWindow(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YkWndList_SetLine(XI_CAST(unsigned char *, param_1), 10), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x1037ed5cu));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0x12));
      xi_st8(XI_PTR(unsigned char *, param_1) + (44), (uint8_t)(4));
      xi_st8(XI_PTR(unsigned char *, param_1) + (45), (uint8_t)(4));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1013e3b0u)(0u, 1u, 0u, 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272101024u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
