/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_ConstructBase_10081cf0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "CMoTask_Constructor_10074740.h"
#include "CXiActor_Init_10081ba0.h"

void CXiActor_ConstructBase(uint32_t param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CMoTask_Constructor(XI_CAST(unsigned char *, param_1), in_eax, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx);
      (ActorHandle_Constructor(XI_CAST(uint32_t *, (in_esi + 92u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032cfe0u));
      (CXiActor_Init(0u, XI_CAST(unsigned char *, 0u), in_esi, in_ebx, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
