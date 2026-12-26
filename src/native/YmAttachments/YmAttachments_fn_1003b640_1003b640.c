/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003b640_1003b640.h"
#include "ActorHandle_SetFields_10081530.h"

void YmAttachments_fn_1003b640(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_edi = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0));
      *out_eax = (ActorHandle_SetFields(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x14)), (XI_GLOBAL(uint32_t, 0x10351d00u)), (XI_GLOBAL(uint32_t, 0x10351d04u))), 0u);
      *out_eax = (ActorHandle_SetFields(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x20)), (XI_GLOBAL(uint32_t, 0x10351d00u)), (XI_GLOBAL(uint32_t, 0x10351d04u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
