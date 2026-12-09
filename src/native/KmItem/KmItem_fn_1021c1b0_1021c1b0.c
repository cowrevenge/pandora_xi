/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021c1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_fn_1021c1b0_1021c1b0.h"

void KmItem_fn_1021c1b0(uint32_t param_1, uint32_t eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */

    if ((((((param_1 == (XI_GLOBAL(uint32_t, 0x10666e2cu))) || (param_1 == (XI_GLOBAL(uint32_t, 0x10666e4cu)))) || (param_1 == (XI_GLOBAL(uint32_t, 0x10666e50u)))) ||
           ((param_1 == (XI_GLOBAL(uint32_t, 0x10666e54u)) || (param_1 == (XI_GLOBAL(uint32_t, 0x10666e58u)))))) ||
          ((param_1 == (XI_GLOBAL(uint32_t, 0x10666e5cu)) || ((param_1 == (XI_GLOBAL(uint32_t, 0x10666e60u)) || (param_1 == (XI_GLOBAL(uint32_t, 0x10666e64u)))))))) ||
         (param_1 == (XI_GLOBAL(uint32_t, 0x10666e68u)))) {
        *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
