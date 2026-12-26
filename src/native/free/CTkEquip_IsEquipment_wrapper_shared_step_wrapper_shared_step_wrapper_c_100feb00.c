/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100feb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_100feb00.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_100fea90.h"
#include "CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step_100feaf0.h"

void CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step((*out_ecx), (*out_eax), param_2);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      uVar2 = (CTkEquip_IsEquipment_wrapper_shared_step_wrapper_shared_step_wrapper_c_inner_step((*out_ecx), param_3, out_eax), (*out_eax));
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
