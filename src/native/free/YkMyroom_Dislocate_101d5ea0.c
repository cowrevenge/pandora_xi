/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_Dislocate_101d5ea0.h"
#include "FurnitureLocatedInfo_Dislocate_101ceef0.h"
#include "YkMyroom_fn_101d5e40_101d5e40.h"

void YkMyroom_Dislocate(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FurnitureLocatedInfo_Dislocate(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, out_edx), 0u);
      (YkMyroom_fn_101d5e40(param_2, (pnx_esp - 0x4u), &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
