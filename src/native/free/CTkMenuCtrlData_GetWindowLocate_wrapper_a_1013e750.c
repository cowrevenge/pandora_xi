/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetWindowLocate_wrapper_a_1013e750.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CTkMenuCtrlData_GetWindowLocate_wrapper_a(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, (*out_ecx)), param_1 + 0x14, 0u, (pnx_esp - 0x8u), param_1 + 0x14, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0xd));
      return;
/* COW_LIFTED END */
}
