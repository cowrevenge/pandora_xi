/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d76f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

void YkWndAuctionMarket_OnKeyDown_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(param_2, (*out_edx), &pnx_callee_edx);
      if (((cVar1 != '\0') && ((int8_t)xi_ld8(XI_PTR(unsigned char *, (*out_edx) + 0x530 + (int)param_1)) < '\x14')) &&
         ((param_3 < 3 || (4 < param_3)))) {
        xi_st8(XI_PTR(unsigned char *, param_1 + (*out_edx) * 0x14 + (int8_t)xi_ld8(XI_PTR(unsigned char *, (*out_edx) + 0x530 + (int)param_1)) + 8), (uint8_t)((uint8_t)param_3 & 0xf ^ (char)param_4 << 4));
        xi_st8(XI_PTR(unsigned char *, (*out_edx) + 0x530 + (int)param_1), (uint8_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, (*out_edx) + 0x530 + (int)param_1)) + '\x01'));
      }
      return;
/* COW_LIFTED END */
}
