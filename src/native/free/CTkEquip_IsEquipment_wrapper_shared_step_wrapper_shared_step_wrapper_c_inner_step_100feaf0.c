/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100feaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step_100feaf0.h"

void CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 == (uint32_t)0x0) || (xi_ld8(XI_PTR(unsigned char *, param_2) + (0)) != '\x01')) {
        param_2 = (uint32_t)0x0;
      }
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
