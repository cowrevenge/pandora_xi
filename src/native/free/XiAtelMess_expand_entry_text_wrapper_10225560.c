/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_expand_entry_text_wrapper_10225560.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "menu_abisortw_fn_10225680_10225680.h"

void XiAtelMess_expand_entry_text_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (100)) == 0) || (xi_ld32(XI_PTR(unsigned char *, param_1) + (104)) == 0)) {
        *out_eax = (uint32_t)((uint32_t)0x0); return;
      }
      iVar1 = (menu_abisortw_fn_10225680(XI_CAST(uint32_t *, param_1), param_2, &pnx_callee_eax, &pnx_callee_edx), 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0x1033c060u); return;
      }
      puVar2 = (uint32_t)XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld16(XI_PTR(unsigned char *, iVar1) + (2)), in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(puVar2); return;
/* COW_LIFTED END */
}
