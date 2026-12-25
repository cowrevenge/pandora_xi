/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoGeneratorRes_Constructor_10047f80.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoResource_ConstructBase_10071d80.h"

void CMoGeneratorRes_Constructor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    *out_eax = (CMoResource_ConstructBase(param_1, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (CMoAttachments_Construct((uint32_t)((int)param_1 + 0x30), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x1032b140u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032b114u));
      puVar2 = (uint32_t)((int)param_1 + 0x70);
      for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (176), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
