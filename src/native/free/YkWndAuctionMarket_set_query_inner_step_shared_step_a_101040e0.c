/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101040e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"

void YkWndAuctionMarket_set_query_inner_step_shared_step_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uVar1 = 0;
      if (xi_ld16(XI_PTR(unsigned char *, param_1) + (2)) != 0) {
        do {
          if (param_2 == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 8 + (uint32_t)uVar1 * 8))) {
            *out_eax = (uint32_t)(0); return;
          }
          uVar1 = uVar1 + 1;
        } while (uVar1 < xi_ld16(XI_PTR(unsigned char *, param_1) + (2)));
        if (0x13 < uVar1) {
          *out_eax = (uint32_t)(0); return;
        }
      }
      uVar2 = (uint32_t)uVar1;
      xi_st32(XI_PTR(unsigned char *, param_1 + 8 + uVar2 * 8), (uint32_t)(param_2));
      uVar3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xc + uVar2 * 8)) | 1;
      xi_st32(XI_PTR(unsigned char *, param_1 + 0xc + uVar2 * 8), (uint32_t)((param_3 & 0x7fff) << 2 ^ (((uint32_t)(param_5 == -1) * 2 ^ uVar3) & 2 ^ uVar3) & 3 ^
           param_4 << 0x11));
      xi_st16(XI_PTR(unsigned char *, param_1) + (2), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (2)) + 1));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
