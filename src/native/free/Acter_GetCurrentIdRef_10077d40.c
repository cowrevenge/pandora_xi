/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_GetCurrentIdRef_10077d40.h"

void Acter_GetCurrentIdRef(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((XI_GLOBAL(uint32_t, 0x1047d49cu)) == 0) || (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d49cu))))) == 0)) ||
         (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d49cu)))))) + (160)) == 0)) {
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      }
      *out_eax = (uint32_t)(0x1047d49cu); return;
/* COW_LIFTED END */
}
