/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_QUEST_1007d240.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void cmdf_COM_QUEST(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10668eccu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10668eccu)) != 0) {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668eccu))) + (104), (uint32_t)(0));
      }
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 271941856u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 271941856u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
