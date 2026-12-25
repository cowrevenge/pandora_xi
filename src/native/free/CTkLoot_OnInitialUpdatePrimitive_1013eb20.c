/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013eb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnInitialUpdatePrimitive_1013eb20.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"

void CTkLoot_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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

    *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))), (int)param_1 + 0x14, 0u, (pnx_esp - 0x8u), (int)param_1 + 0x14, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (348), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (350), (uint16_t)(0xffff));
      xi_st8(XI_PTR(unsigned char *, param_1) + (352), (uint8_t)(0));
      *out_eax = (pnx_gcall(0x1013e3b0u, 0x2u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)))), 0u, 4u, 0u, 1u, 0u, 0u), 0u);
      *out_eax = (TargetMenu_DockWindowLeft(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578204u))), (*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (133), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
