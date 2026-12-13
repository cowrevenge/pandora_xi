/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_jbpcat_forward_1014b0c0.h"
#include "menu_do_SetItem_1014b0d0.h"

void menu_jbpcat_forward(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (menu_do_SetItem(0u, XI_CAST(unsigned char *, 0u), in_ecx, in_edx, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
      return;
/* COW_LIFTED END */
}
