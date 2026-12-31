/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NpcChoiceListMenu_get_selected_choice_1014e1d0.h"
#include "CTkObList_GetAt_10126460.h"
#include "menu_choice_list_get_entry_10126670.h"

void NpcChoiceListMenu_get_selected_choice(uint32_t param_1, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
*out_esi = (*out_ecx);
*out_ecx = in_edi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uVar1 = menu_choice_list_get_entry(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x14)), (*out_eax), in_edi, 0u, (pnx_sp0_src - 0x10u), (*out_eax), &pnx_callee_ecx, &pnx_callee_edi);
      iVar2 = (CTkObList_GetAt(uVar1, out_eax), (*out_eax));
      if (iVar2 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (1352), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, iVar2) + (260))));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
