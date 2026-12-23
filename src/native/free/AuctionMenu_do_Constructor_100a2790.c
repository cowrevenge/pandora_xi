/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AuctionMenu_do_Constructor_100a2790.h"
#include "CMoTask_Constructor_10074740.h"

void AuctionMenu_do_Constructor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CMoTask_Constructor(XI_CAST(unsigned char *, param_1), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)(2));
      xi_st8(XI_PTR(unsigned char *, param_1) + (64), (uint8_t)(2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032d6d4u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0x1c2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)(param_2));
      if ((XI_GLOBAL(uint32_t, 0x10487f08u)) == (uint32_t)0x0) {
        XI_GLOBAL(uint32_t, 0x10487f08u) = (uint32_t)(param_1);
;
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
