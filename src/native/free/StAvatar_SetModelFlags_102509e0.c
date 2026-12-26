/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102509e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetModelFlags_102509e0.h"
#include "StAvatar_SetModelItemFlags_10250a60.h"

void StAvatar_SetModelFlags(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    while( 1 ) {
        if (param_1 + 4u * (uint32_t)(0x33)== (uint32_t)0x0) {
          return;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (204)) & 4) == 0) break;
        if (param_2 != 0xffffffff) {
          if (param_2 == 0) {
            (StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), xi_ld32(XI_PTR(unsigned char *, param_1) + (200)), 0), 0u);
            (StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), xi_ld32(XI_PTR(unsigned char *, param_1) + (236)), 0), 0u);
            return;
          }
          (StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), xi_ld32(XI_PTR(unsigned char *, param_1) + (200)), 1), 0u);
          (StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), xi_ld32(XI_PTR(unsigned char *, param_1) + (236)), 1), 0u);
          return;
        }
        param_2 = ~xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) >> 0xd & 1;
      }
      return;
/* COW_LIFTED END */
}
