/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NpcDialogueMenu_dtor_10136430.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"

void NpcDialogueMenu_dtor(uint32_t param_1, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333908u));
      *out_eax = (CTkObList_dtor(XI_CAST(uint32_t *, param_1 + 4u * (uint32_t)(5)), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      { uint32_t v = arg_0x0; pnx_esp = pnx_sp0_src - 0x0u; *out_esi = v; } /* pop esi */
      (CTkObject_dtor(), 0u);
    return;
      return;
/* COW_LIFTED END */
}
