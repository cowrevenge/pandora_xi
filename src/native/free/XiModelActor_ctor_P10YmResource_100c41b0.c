/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c41b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"
#include "ModelTranslucent_Construct_1001d170.h"

void XiModelActor_ctor_P10YmResource(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x100a89e0u)();
      ModelTranslucent_Construct(XI_CAST(unsigned char *, (in_esi + 1916u)), 0u, 0u, 0u, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10330aa0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1476), (uint32_t)(0));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x100c4410u)(param_2);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
