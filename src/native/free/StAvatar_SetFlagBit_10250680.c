/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetFlagBit_10250680.h"

void StAvatar_SetFlagBit(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 < 0) || (0xe < param_2)) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if (param_3 == -1) {
        xi_st32(XI_PTR(unsigned char *, 0x103890e8u + 4u * (uint32_t)(param_2 * 9)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103890e8u + 4u * (uint32_t)(param_2 * 9))) ^ 1));
        *out_eax = (uint32_t)(0); return;
      }
      if (param_3 == 0) {
        xi_st32(XI_PTR(unsigned char *, 0x103890e8u + 4u * (uint32_t)(param_2 * 9)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103890e8u + 4u * (uint32_t)(param_2 * 9))) & 0xfffffffe));
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, 0x103890e8u + 4u * (uint32_t)(param_2 * 9)), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x103890e8u + 4u * (uint32_t)(param_2 * 9))) | 1));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
