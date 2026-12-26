/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CTkItemInfo_OnUpdatePrimitive(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = (uint32_t)(param_2);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(param_1 + 0x34e), 0u, (pnx_esp - 0x8u), (uint32_t)(param_1 + 0x34e), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (846))));
      xi_st32(XI_PTR(unsigned char *, param_2) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (850))));
      return;
/* COW_LIFTED END */
}
