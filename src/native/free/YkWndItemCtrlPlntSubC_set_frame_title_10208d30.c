/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_set_frame_title_10208d30.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "YkWndItemCtrlPlntSubC_build_plant_title_shared_step_10208d50.h"

void YkWndItemCtrlPlntSubC_set_frame_title(uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, (*out_ecx)), in_eax, (*out_ecx), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (64), (uint32_t)(0));
      (YkWndItemCtrlPlntSubC_build_plant_title_shared_step(in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
