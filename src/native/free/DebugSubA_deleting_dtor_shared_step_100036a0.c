/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100036a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DebugSubA_deleting_dtor_shared_step_100036a0.h"
#include "operator_delete_10311bf0.h"

void DebugSubA_deleting_dtor_shared_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10329660u));
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) != 0) {
        operator_delete(in_eax, in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) != 0) {
        operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (16)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
        operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (20)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      }
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) != 0) {
        operator_delete(xi_ld32(XI_PTR(unsigned char *, param_1) + (24)), in_eax);
        xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
