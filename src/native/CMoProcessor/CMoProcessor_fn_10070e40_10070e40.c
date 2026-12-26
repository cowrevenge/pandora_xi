/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_10070e40_10070e40.h"
#include "CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible_1006ed10.h"

void CMoProcessor_fn_10070e40(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_7;
*out_edx = param_6;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(0u, XI_CAST(struct CMoProcessor *, 0u), (*out_ecx), (*out_edx), (*out_eax), arg_0x4, arg_0x8, arg_0xc, arg_0x10, arg_0x14, in_esi, pnx_esp, arg_0x10, arg_0x14, arg_0x18, arg_0x1c, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return;
      return;
/* COW_LIFTED END */
}
