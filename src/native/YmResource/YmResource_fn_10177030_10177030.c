/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10177030_10177030.h"
#include "VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource_10181ba0.h"

void YmResource_fn_10177030(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10631f24u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (VCalibrate2_VCalibrate2_forward_for_CMoRidRes_register_collision_resource(in_eax, (pnx_esp - 0x8u), &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
