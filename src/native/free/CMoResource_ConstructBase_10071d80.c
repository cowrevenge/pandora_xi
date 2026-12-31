/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoResource_ConstructBase_10071d80.h"
#include "MeshResourceCreate_Reset_100711b0.h"
#include "YmResource_fn_10072990_10072990.h"

void CMoResource_ConstructBase(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103299f0u));
      *out_eax = (MeshResourceCreate_Reset(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032c8dcu));
      *out_eax = (YmResource_fn_10072990(XI_CAST(struct YmResource *, in_esi), (*out_edx), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
