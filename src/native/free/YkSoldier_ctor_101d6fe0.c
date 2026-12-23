/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldier_ctor_101d6fe0.h"
#include "YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1_101d6e70.h"

void YkSoldier_ctor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103385d0u));
      YkSoldier_YkSoldier_ctor_step_FileMngSubmitPathKind1(0u, XI_CAST(struct YkSoldier *, 0u), param_1, param_2, (*out_edx), in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
