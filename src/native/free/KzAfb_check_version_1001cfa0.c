/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001cfa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfb_check_version_1001cfa0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Kz_check_version_noop_10017d50.h"

void KzAfb_check_version(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (31)) != '\0') {
        *out_eax = (Kz_check_version_noop(), 0u);
        *out_eax = (ErrorReport_NoOpVarargsA(), 0u);
      }
      if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (28)) == '\0') {
        xi_st8(XI_PTR(unsigned char *, param_1) + (28), (uint8_t)(1));
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) + (int)param_1));
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) + (int)param_1));
      }
      return;
/* COW_LIFTED END */
}
