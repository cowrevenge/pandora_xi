/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10166330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_dtor_10166330.h"
#include "CTkObject_dtor_10126330.h"
#include "XiString_dtor_1018d250.h"
#include "operator_delete_10311bf0.h"

void CIwOkMenu_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336148u));
      (XiString_dtor(in_ecx, in_eax, in_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      (CTkObject_dtor(), 0u);
      if ((param_2 & 1) != 0) {
        operator_delete(in_esi, in_eax);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
