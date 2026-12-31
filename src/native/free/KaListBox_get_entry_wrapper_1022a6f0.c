/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_get_entry_wrapper_1022a6f0.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaListBox_do_GetInstance_1022a710.h"

uint32_t KaListBox_get_entry_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = KaListBox_KaListBox_get_entry(XI_CAST(struct KaListBox *, param_1), xi_ld32(XI_PTR(unsigned char *, param_1) + (48)), (pnx_sp0_src - 0xcu), out_edx);
      return (uint32_t)(KaListBox_do_GetInstance(XI_CAST(unsigned char *, in_esi), uVar1, 0u, 0u, 0u, (*out_edx), 0u, (pnx_sp0_src - 0xcu), uVar1, &pnx_callee_ebx, &pnx_callee_ecx, out_edx));
/* COW_LIFTED END */
}
