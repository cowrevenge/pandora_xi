/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014df50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NpcChoiceListMenu_begin_1014df50.h"
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#include "menu_query_fn_1014def0_1014def0.h"

void NpcChoiceListMenu_begin(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    int iVar2;
    *out_eax = (menu_query_fn_1014def0(XI_CAST(struct menu_query *, param_1), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      uVar1 = CTkMsgWinData_fn_101284f0(param_2, (int)param_1 + 0x38, 0x80, 0, 0, 0u, (pnx_esp - 0x18u), &pnx_callee_ecx);
      xi_st16(XI_PTR(unsigned char *, param_1) + (54), (uint16_t)(uVar1));
      iVar2 = pnx_gcall_at(pnx_esp, 0x1011d010u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_2));
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (52)) < iVar2) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (52), (uint16_t)((short)iVar2));
      }
      return;
/* COW_LIFTED END */
}
