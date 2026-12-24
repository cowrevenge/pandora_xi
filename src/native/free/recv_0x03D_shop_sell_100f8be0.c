/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x03D_shop_sell_100f8be0.h"

void recv_0x03D_shop_sell(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_3;
*out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_3);   /* what the guest left in the rest of eax when it wrote only the low part */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (22480), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (4))));
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (22484), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_3) + (8))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (22476), (uint32_t)(2));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
