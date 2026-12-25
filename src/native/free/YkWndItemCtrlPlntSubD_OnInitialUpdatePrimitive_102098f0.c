/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102098f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive_102098f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "send_0x09B_chocobo_race_req_b_100ec0e0.h"

void YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, (*out_ecx)), (in_esi + 20u), 0u, (pnx_esp - 0x8u), (in_esi + 20u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      send_0x09B_chocobo_race_req_b((int)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (28)), 0x102098d0u, param_1, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
