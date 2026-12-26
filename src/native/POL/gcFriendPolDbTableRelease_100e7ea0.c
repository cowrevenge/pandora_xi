/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPolDbTableRelease_100e7ea0.h"
#include "fn_10312eed_10312eed.h"

void gcFriendPolDbTableRelease(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104df770u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1500)) != 0) {
        (fn_10312eed(XI_CAST(unsigned char *, (*out_ecx)), in_eax, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1500), (uint32_t)(0));
      }
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
