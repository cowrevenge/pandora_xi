/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

void YkWndAuctionMarket_OnKeyDown_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    char cVar2;
    cVar2 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step((*out_edx), (*out_edx), &pnx_callee_edx);
      if (cVar2 != '\0') {
        puVar1 = (uint32_t)((*out_ecx) + 8 + (*out_edx) * 0x14);
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (8), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (12), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (16), (uint32_t)(0));
        xi_st8(XI_PTR(unsigned char *, (*out_edx) + 0x530 + (*out_ecx)), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
