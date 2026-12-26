/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_Init_10291bc0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_Zero_1027eb20.h"
#include "sq_matrix44_copy_1027eb30.h"

void SqhiNode_Init(uint32_t *param_1, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0xd0001);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0x10291c30u);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0x10291c40u);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0x10291c80u);
;
      *(uint8_t *)((char *)(param_1) + 20u) = (uint8_t)(0xff);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0x10292000u);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 100u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 104u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 108u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0);
;
      (SqMatrixConnect_SetIdentity(in_edi, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      *(uint8_t *)((char *)(param_1) + 116u) = (uint8_t)(0xff);
;
      SqMatrixConnect_Zero((in_esi + 120u), (*out_edx), 0u, (*out_edx));
      (sq_matrix44_copy((in_esi + 184u), in_edi, 0u), 0u);
      return;
/* COW_LIFTED END */
}
