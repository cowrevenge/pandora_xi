/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OpenLoot_1013f060.h"
#include "CTkLoot_CTkLoot_OpenLoot_inner_step_1013f0d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void CTkLoot_OpenLoot(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10578218u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (356), (uint32_t)((XI_GLOBAL(uint32_t, 0x10578218u))));
      (CTkLoot_CTkLoot_OpenLoot_inner_step(XI_CAST(struct CTkLoot *, param_1), out_eax, &pnx_callee_ecx), (*out_eax));
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 272039724u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 272039724u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
