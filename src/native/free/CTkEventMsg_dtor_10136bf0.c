/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_dtor_10136bf0.h"
#include "menu_rem4line_fn_10136c30_10136c30.h"

void CTkEventMsg_dtor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    *out_eax = (menu_rem4line_fn_10136c30(XI_CAST(struct menu_rem4line *, in_ebx), in_ebx, in_edi, (*out_edx), 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      this_00 = (XI_GLOBAL(uint32_t, 0x105781ccu));
      if ((param_1 == (XI_GLOBAL(uint32_t, 0x105781ccu))) || (this_00 = (XI_GLOBAL(uint32_t, 0x105781d0u)), param_1 == (XI_GLOBAL(uint32_t, 0x105781d0u)))) {
        *out_eax = (menu_rem4line_fn_10136c30(XI_CAST(struct menu_rem4line *, param_2), param_2, in_edi, (*out_edx), 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      }
      return;
/* COW_LIFTED END */
}
