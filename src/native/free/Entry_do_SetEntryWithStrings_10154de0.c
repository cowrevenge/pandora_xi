/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_do_SetEntryWithStrings_10154de0.h"
#include "Entry_do_SetEntryWithStrings_shared_step_10154ab0.h"
#include "TargetMenu_SetEntryWithStrings_10154e30.h"

void Entry_do_SetEntryWithStrings(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      *out_eax = (Entry_do_SetEntryWithStrings_shared_step(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033512cu));
      *out_eax = (TargetMenu_SetEntryWithStrings(0u, XI_CAST(unsigned char *, 0u), in_esi, param_2, param_3, param_4, param_5, param_6, param_7, param_8, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x20u), param_2, param_5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
