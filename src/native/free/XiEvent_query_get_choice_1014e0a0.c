/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_query_get_choice_1014e0a0.h"
#include "CTkObList_GetAt_10126460.h"
#include "menu_choice_list_get_entry_10126670.h"

void XiEvent_query_get_choice(uint32_t param_1, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
*out_esi = (*out_ecx);
*out_ecx = in_edi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    uint32_t uVar2;
    int iVar3;
    uVar2 = menu_choice_list_get_entry(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x14)), (*out_eax), in_edi, 0u, (pnx_sp0_src - 0x10u), (*out_eax), &pnx_callee_ecx, &pnx_callee_edi);
      iVar3 = (CTkObList_GetAt(uVar2, out_eax), (*out_eax));
      if ((iVar3 == 0) || (sVar1 = (int16_t)xi_ld16(XI_PTR(unsigned char *, iVar3) + (260)) + -1, 0x1f < sVar1)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(sVar1 * 0x20 + 0x13c + (int)param_1); return;
/* COW_LIFTED END */
}
