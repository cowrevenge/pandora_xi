/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c41b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ModelTranslucent_Construct_1001d170.h"
#include "XiModelActor_XiModelActor_load_model_100c4410.h"

void XiModelActor_ctor_P10YmResource(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = CXiControlActor_Constructor(XI_CAST(unsigned char *, param_1), 0u, (*out_eax), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = ModelTranslucent_Construct(XI_CAST(unsigned char *, (in_esi + 1916u)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10330aa0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1476), (uint32_t)(0));
      *out_eax = (XiModelActor_XiModelActor_load_model(XI_CAST(struct XiModelActor *, in_esi), param_2, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
