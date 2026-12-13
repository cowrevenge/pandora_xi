/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070e40_10070e40.h"
#include "CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible_1006ed10.h"

void CMoProcessor_fn_10070e40(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(0u, XI_CAST(struct CMoProcessor *, 0u), in_ecx, in_edx, in_eax, xi_ld32(pnx_sp0 + (4)), xi_ld32(pnx_sp0 + (8)), xi_ld32(pnx_sp0 + (12)), xi_ld32(pnx_sp0 + (16)), xi_ld32(pnx_sp0 + (20)), in_fswx, in_edi, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (28))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi), 0u);
    return;
      return;
/* COW_LIFTED END */
}
